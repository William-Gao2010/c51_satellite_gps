# 51 单片机 GPS 卫星定位解码系统

本项目已完成重构与代码规范化，属于符合开源标准的独立子工程。

---

## 📌 项目简介

基于 51 单片机 UART 串口中断的 GPS/北斗卫星定位模块 NMEA-0183 协议解析程序，实时解码经纬度与时间数据。

---

## 🛠️ 运行环境与硬件配置

- **芯片型号 / 平台**：STC89C52RC
- **内核架构**：C51
- **核心外设线/引脚引脚分配**：P3.0/RXD (GPS 模组 TXD 信号), P3.1/TXD (GPS 模组 RXD 信号)
- **编译/开发工具**：Keil uVision5 / Visual Studio / Python 3

---

## 📂 目录结构

```
c51_satellite_gps/
├── README.md                  # 开源项目说明文档
├── .gitignore                 # 编译器与 IDE 中间件过滤规则
├── inc/                       # 模块头文件 (.h)
├── src/                       # 核心源代码 (.c / .cpp / .py)
├── project/                   # Keil / Visual Studio 工程文件 (.uvproj, .sln)
├── docs/                      # 原理图、电路图与设计文档
└── lib/                       # 官方/自定义静态链接库 (.LIB)
```

---

## 🔧 编译与运行说明

1. 嵌入式项目：使用 Keil 软件打开 `project/` 目录下的工程文件（如 `.uvproj`）。
2. 在 Keil 中设置包含路径 `../inc`，点击 **Rebuild** 重新编译生成 `.hex` 文件。
3. 上位机项目：确保安装 Python 3 环境与第三方依赖库（如 `pyserial`, `PyQt5`），运行 `src/main.py` 启动程序。
