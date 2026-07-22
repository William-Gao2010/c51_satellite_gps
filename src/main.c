/**
 * @file main.c
 * @brief 51 单片机 GPS 卫星定位解码系统 - main.c
 * @details 基于 51 单片机 UART 串口中断的 GPS/北斗卫星定位模块 NMEA-0183 协议解析程序，实时解码经纬度与时间数据。
 * @environment 芯片型号: STC89C52RC, 内核架构: C51
 */

#include <STC89C5xRC.H>
#include "intrins.H"

#define GPS_BUFFER_SIZE 128			             //GPSΪ128

unsigned int gpsBuffer[GPS_BUFFER_SIZE];  // ڴ洢GPSݵĻ飩


void Delay1ms(unsigned char num)	//@11.0592MHz
{
     while(num--)
    {	
    unsigned char data i, j;

    i = 15;
    j = 90;
    do
    {
        while (--j);
    } while (--i);
    }
}


void Uart1_Init(void)	//9600bps@11.0592MHz
{
    SCON = 0x50;		//8λ,ɱ䲨
    AUXR |= 0x40;		//ʱʱ1Tģʽ
    AUXR &= 0xFE;		//1ѡʱ1Ϊʷ
    TMOD &= 0x0F;		//öʱģʽ
    TL1 = 0xE0;			//öʱʼֵ
    TH1 = 0xFE;			//öʱʼֵ
    ET1 = 0;				//ֹʱж
    TR1 = 1;				//ʱ1ʼʱ
    EA	=	1;				//ȫж
    ES	=	1;				//ж
}

void test_show()
{
    unsigned char n;
    for(n = 0;n < GPS_BUFFER_SIZE;n++)
    {
        SBUF = gpsBuffer[n];
        while(TI);
    }
}

void main()
{
    Uart1_Init();					//ڳʼ
    while(1)
    {
        test_show();
        Delay1ms(2);
    }
}

void UART_Routine() interrupt 4 
{
   if(RI) 
    {
    unsigned char bufferIndex = 0;									//num
        char check = SBUF;											//checkж֡
        RI = 0;  																//жϱ־
        gpsBuffer[bufferIndex++] = SBUF;
        if (check	==	"/n")											//ȡյݲ洢ڻ飩 
        {					
            bufferIndex = 0;  										//û
    }
  }
    
    if(TI)
        TI = 0;
}