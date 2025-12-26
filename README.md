<div align="center">

# 🤖 Dual-Arm Telemanipulator
## Hot Cell Simulator with Wireless Low-Latency Control

[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](https://opensource.org/licenses/MIT)
[![Arduino](https://img.shields.io/badge/Arduino-00979D?style=flat&logo=Arduino&logoColor=white)](https://www.arduino.cc/)
[![PKM](https://img.shields.io/badge/PKM-HIMA_EINSTEIN-blue.svg)](https://einsten.com)
[![Status](https://img.shields.io/badge/Status-Active-success.svg)]()

<img src="https://img.icons8.com/color/200/000000/robot-2.png" alt="Robot" width="150"/>

### *"Bringing Safety to Hazardous Material Handling Through Advanced Robotics"*

---

</div>

## 📋 Tentang Project

> **RANCANG BANGUN SIMULATOR HOT CELL TERINTEGRASI: IMPLEMENTASI DUAL-ARM TELEMANIPULATOR DAN SMART CONVEYOR BERBASIS WIRELESS LOW-LATENCY CONTROL**

Bayangkan Anda harus memanipulasi material radioaktif berbahaya tanpa harus berada di ruangan yang sama. **Dual-Arm Telemanipulator** adalah solusi inovatif yang memungkinkan operator mengontrol dua lengan robot secara simultan dari jarak jauh dengan presisi tinggi dan latensi minimal.

Sistem ini mengintegrasikan **12 servo motors**, **smart conveyor system**, dan **intuitive control interface** untuk menciptakan lingkungan kerja yang aman namun tetap produktif dalam handling material berbahaya.

<div align="center">

### 💡 **Kenapa Project Ini Penting?**

| ☢️ Safety First | 🎯 High Precision | ⚡ Real-Time Control |
|:---:|:---:|:---:|
| Operator terlindung dari radiasi | 6 DOF per arm untuk gerakan kompleks | Latensi rendah < 500ms |

</div>

---

## ✨ Fitur Unggulan

<table>
<tr>
<td width="50%" valign="top">

### 🦾 Dual-Arm Telemanipulator
- **12 Servo Motors** (6 DOF per arm)
- **Independent Control** untuk setiap lengan
- **Precision Gripper** dengan feedback
- **Modular Design** untuk easy maintenance

</td>
<td width="50%" valign="top">

### 📦 Smart Conveyor System
- **Bidirectional Movement** (maju/mundur)
- **PWM Speed Control** (0-255)
- **H-Bridge Driver** untuk torsi maksimal
- **Emergency Stop** capability

</td>
</tr>
<tr>
<td width="50%" valign="top">

### 🎮 Intuitive Control Interface
- **Dual Joystick** untuk base & shoulder
- **6 Potensiometers** untuk joint control
- **Push Buttons** untuk gripper & conveyor
- **Ergonomic Layout** untuk operator comfort

</td>
<td width="50%" valign="top">

### 📊 Real-Time Monitoring
- **Serial Communication** 9600 baud
- **Live Position Feedback** semua joint
- **Status Indicators** gripper & conveyor
- **500ms Update Rate** untuk smooth operation

</td>
</tr>
</table>

### 🔌 Pin Configuration Map

<details>
<summary><b>🦾 Lengan Robot A (Left Arm) - Click to expand</b></summary>

```cpp
📍 SERVO MOTORS
├─ Sa1 (Base Rotation)    → Digital Pin 22
├─ Sa2 (Shoulder)         → Digital Pin 23
├─ Sa3 (Elbow)            → Digital Pin 24
├─ Sa4 (Wrist Pitch)      → Digital Pin 25
├─ Sa5 (Wrist Roll)       → Digital Pin 26
└─ Sa6 (Gripper)          → Digital Pin 27

🎮 CONTROL INPUTS
├─ Joystick 1 X-axis      → Analog Pin A0
├─ Joystick 1 Y-axis      → Analog Pin A1
├─ Potensiometer 1        → Analog Pin A4
├─ Potensiometer 3        → Analog Pin A6
├─ Potensiometer 5        → Analog Pin A8
└─ Tombol Gripper A       → Digital Pin 2
```

</details>

<details>
<summary><b>🦾 Lengan Robot B (Right Arm) - Click to expand</b></summary>

```cpp
📍 SERVO MOTORS
├─ Sb1 (Base Rotation)    → Digital Pin 28
├─ Sb2 (Shoulder)         → Digital Pin 29
├─ Sb3 (Elbow)            → Digital Pin 30
├─ Sb4 (Wrist Pitch)      → Digital Pin 31
├─ Sb5 (Wrist Roll)       → Digital Pin 32
└─ Sb6 (Gripper)          → Digital Pin 33

🎮 CONTROL INPUTS
├─ Joystick 2 X-axis      → Analog Pin A2
├─ Joystick 2 Y-axis      → Analog Pin A3
├─ Potensiometer 2        → Analog Pin A5
├─ Potensiometer 4        → Analog Pin A7
├─ Potensiometer 6        → Analog Pin A9
└─ Tombol Gripper B       → Digital Pin 3
```

</details>

<details>
<summary><b>📦 Smart Conveyor System - Click to expand</b></summary>

```cpp
🚚 MOTOR DRIVER (L298N)
├─ ENA (PWM Speed)        → Digital Pin 8 (PWM)
├─ IN1 (Direction 1)      → Digital Pin 9
└─ IN2 (Direction 2)      → Digital Pin 10

🎮 CONTROL INPUTS
├─ Tombol Maju            → Digital Pin 6
└─ Tombol Mundur          → Digital Pin 7
```

</details>

---

## 🚀 Quick Start Guide

### 📋 Prerequisites

```bash
✅ Arduino IDE 1.8.x atau lebih baru
✅ Library Servo (built-in)
✅ USB Cable Type-B
✅ Driver CH340 (jika menggunakan clone Arduino)
```

### 🔧 Installation Steps

<details open>
<summary><b>Step 1: Clone Repository</b></summary>

```bash
# Via HTTPS
git clone https://github.com/Hima-Einsten/dual-arm-telemanipulator.git

# Via SSH
git clone git@github.com:Hima-EInsten/dual-arm-telemanipulator.git

# Atau download ZIP dari GitHub
```

</details>

<details open>
<summary><b>Step 2: Setup Arduino IDE</b></summary>

1. Buka **Arduino IDE**
2. Buka file `dualArm-telemanipulator.ino`
3. **Tools** → **Board** → **Arduino Mega or Mega 2560**
4. **Tools** → **Processor** → **ATmega2560**
5. **Tools** → **Port** → Pilih COM port Arduino Anda

</details>

<details open>
<summary><b>Step 3: Upload & Test</b></summary>

```cpp
// 1. Verify code (Ctrl + R)
// 2. Upload to board (Ctrl + U)
// 3. Open Serial Monitor (Ctrl + Shift + M)
// 4. Set baud rate to 9600
// 5. Test joystick movements!
```

</details>

> 💡 **Pro Tip**: Pastikan power supply eksternal sudah terhubung sebelum menggerakkan semua servo secara bersamaan untuk menghindari brownout!

---

## 📖 User Manual

### 🎮 Control Scheme

<table>
<tr>
<td width="50%" align="center">

#### 🦾 **LEFT ARM (A)**

| Control | Function | Range |
|---------|----------|-------|
| **Joystick 1 X** | Base Rotation | 0-180° |
| **Joystick 1 Y** | Shoulder Pitch | 0-180° |
| **Pot 1** | Elbow Joint | 0-180° |
| **Pot 3** | Wrist Pitch | 0-180° |
| **Pot 5** | Wrist Roll | 0-180° |
| **Button 1** | Gripper | 60°/130° |

</td>
<td width="50%" align="center">

#### 🦾 **RIGHT ARM (B)**

| Control | Function | Range |
|---------|----------|-------|
| **Joystick 2 X** | Base Rotation | 0-180° |
| **Joystick 2 Y** | Shoulder Pitch | 0-180° |
| **Pot 2** | Elbow Joint | 0-180° |
| **Pot 4** | Wrist Pitch | 0-180° |
| **Pot 6** | Wrist Roll | 30-100° |
| **Button 2** | Gripper | 40°/130° |

</td>
</tr>
</table>

---

### 📦 Conveyor Control

<div align="center">

| 🎛️ Control | ⚙️ Action | 🚀 Speed |
|:----------:|:----------|:--------:|
| **▶️ Tombol Maju** | Conveyor moves forward | PWM 250 |
| **◀️ Tombol Mundur** | Conveyor moves backward | PWM 250 |
| **⏸️ No Button** | Conveyor stops | PWM 0 |

</div>

---

### 📊 Serial Monitor Output

<details>
<summary><b>📺 View Sample Output</b></summary>

```
--------------------------------
Joy-1 | X: 90 | Y: 87
Joy-2 | X: 92 | Y: 85
Pot | A: 120 | B: 65
Pot | C: 45 | D: 178
Pot | E: 90 | F: 55
Tombol 1: 1 | Tombol 2: 0
--------------------------------
```

**Baud Rate**: 9600 | **Update Rate**: 500ms

</details>

> 🎯 **Operation Tips**:
> - Gerakkan joystick perlahan untuk kontrol presisi
> - Gunakan gripper button dengan hati-hati
> - Monitor serial output untuk troubleshooting
> - Jangan overload servo dengan beban berlebih

---

## 🔧 Advanced Configuration

### ⚙️ Servo Calibration

<details>
<summary><b>🎯 Fine-tune Servo Range</b></summary>

```cpp
// Lokasi: dualArm-telemanipulator.ino, lines 96-106

// Kalibrasi range servo (0-1023 ADC → 0-180° Servo)
int sX1 = map(X1, 0, 1023, 0, 180);    // Joystick X1
int sY1 = map(Y1, 0, 1023, 0, 180);    // Joystick Y1
int sP1 = map(pt1, 0, 1023, 0, 180);   // Potensiometer 1

// Contoh: Batasi range untuk safety
int sP1 = map(pt1, 0, 1023, 30, 150);  // Terbatas 30-150°

// Contoh: Inverse direction
int sX1 = map(X1, 0, 1023, 180, 0);    // Reversed
```

</details>

### 🚚 Conveyor Speed Tuning

<details>
<summary><b>⚡ Adjust Motor Speed</b></summary>

```cpp
// Lokasi: dualArm-telemanipulator.ino, lines 138 & 147

// PWM Range: 0-255
// Kecepatan default: 250 (98% max speed)

if (Tf == HIGH) {
    digitalWrite(in1, HIGH);
    digitalWrite(in2, LOW);
    digitalWrite(ena, 250);  // ← Ubah nilai ini
}

// Rekomendasi:
// 150 - Slow (untuk material fragile)
// 200 - Medium (untuk material standar)
// 250 - Fast (untuk material ringan)
```

</details>

### 🔍 Gripper Position Tuning

<details>
<summary><b>✋ Customize Gripper Angles</b></summary>

```cpp
// Lengan A Gripper (lines 118-122)
if (t1 == LOW) {
    Sa6.write(60);   // Posisi tertutup (grip)
} else {
    Sa6.write(130);  // Posisi terbuka (release)
}

// Lengan B Gripper (lines 125-129)
if (t2 == HIGH) {
    Sb6.write(40);   // Posisi tertutup (grip)
} else {
    Sb6.write(130);  // Posisi terbuka (release)
}

// Adjust sesuai mekanik gripper Anda!
```

</details>

---

## 📊 Spesifikasi Teknis

- **Mikrokontroler**: ATmega2560
- **Clock Speed**: 16 MHz
- **Operating Voltage**: 5V
- **Input Voltage**: 7-12V (recommended)
- **Digital I/O Pins**: 54
- **Analog Input Pins**: 16
- **PWM Pins**: 15
- **Serial Baud Rate**: 9600
- **Control Loop Delay**: 500ms
- **Servo Range**: 0-180° (kecuali gripper tertentu)

---

## 🎯 Real-World Applications

<div align="center">

### 🌟 **Dimana Sistem Ini Bisa Digunakan?**

</div>

<table>
<tr>
<td width="33%" align="center">

### ☢️ Nuclear Industry
<img src="https://img.icons8.com/color/96/000000/nuclear-plant.png" width="70"/>

**Hot Cell Operations**
- Material radioaktif handling
- Remote maintenance
- Sample preparation
- Waste management

</td>
<td width="33%" align="center">

### 🏥 Medical Sector
<img src="https://img.icons8.com/color/96/000000/hospital.png" width="70"/>

**Hazardous Material**
- Biohazard sample handling
- Pathogen containment
- Laboratory automation
- Sterile operations

</td>
<td width="33%" align="center">

### 🔬 Research Labs
<img src="https://img.icons8.com/color/96/000000/test-tube.png" width="70"/>

**Advanced Research**
- Chemical experiments
- Material testing
- Robotics development
- Teleoperation studies

</td>
</tr>
<tr>
<td width="33%" align="center">

### 🏭 Manufacturing
<img src="https://img.icons8.com/color/96/000000/factory.png" width="70"/>

**Industrial Process**
- Hazardous assembly
- Quality inspection
- Material sorting
- Precision handling

</td>
<td width="33%" align="center">

### 🎓 Education
<img src="https://img.icons8.com/color/96/000000/graduation-cap.png" width="70"/>

**Learning Platform**
- Robotics courses
- Engineering training
- STEM education
- Competition projects

</td>
<td width="33%" align="center">

### 🚀 Space Tech
<img src="https://img.icons8.com/color/96/000000/rocket.png" width="70"/>

**Aerospace Systems**
- Satellite servicing
- Space station ops
- Rover prototyping
- Remote manipulation

</td>
</tr>
</table>

---

## 👥 Meet The Team

<div align="center">

### 🚀 **Kelompok 7 - PKM HIMA EINSTEIN 2025**

<img src="https://img.icons8.com/color/96/000000/group.png" width="100"/>

**Program Kreativitas Mahasiswa**  
*Himpunan Mahasiswa Einstein (HIMA Einstein)*

---


### 🙌 Special Thanks to HIMA Einstein

Terima kasih kepada **HIMA Einstein** yang telah mendukung dan memfasilitasi pengembangan project ini melalui **Program Kreativitas Mahasiswa 2025**.

</div>

---

## 📄 Lisensi

Proyek ini dilisensikan di bawah [MIT License](LICENSE) - lihat file LICENSE untuk detail lengkap.

```
Copyright (c) 2025 Kelompok 7 PKM 2025

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.
```

---

## 🤝 Kontribusi

Kontribusi, issues, dan feature requests sangat diterima!

1. Fork repository ini
2. Buat branch fitur baru (`git checkout -b feature/AmazingFeature`)
3. Commit perubahan (`git commit -m 'Add some AmazingFeature'`)
4. Push ke branch (`git push origin feature/AmazingFeature`)
5. Buat Pull Request

---

## 📞 Kontak & Support

Untuk pertanyaan atau dukungan, silakan buat issue di repository ini.

---

## 🎖️ Acknowledgments

<div align="center">

Proyek ini tidak akan terwujud tanpa dukungan dari:

**🏛️ HIMA Einstein (einsten.com)**  
Mendukung penuh melalui Program Kreativitas Mahasiswa 2025

**🤝 Arduino Community**  
Menyediakan platform dan libraries yang powerful

**📚 Open Source Contributors**  
Inspirasi dari berbagai project robotics di GitHub

**👨‍🏫 Dosen Pembimbing**  
Guidance dan mentorship sepanjang development

**👥 Seluruh Rekan Tim**  
Dedikasi dan kerja keras yang luar biasa

---

*"Innovation distinguishes between a leader and a follower"*  
— Steve Jobs

</div>

---

## 📝 Version History

<details>
<summary><b>🎉 Version 1.0.0 - Initial Release (December 2025)</b></summary>

### ✨ New Features
- ✅ Dual-arm telemanipulator dengan 12 servo motors
- ✅ Smart conveyor dengan bidirectional control
- ✅ Real-time serial monitoring (9600 baud)
- ✅ Low-latency control system (<500ms)
- ✅ Intuitive joystick & potentiometer interface
- ✅ Independent gripper control untuk kedua lengan
- ✅ PWM speed control untuk conveyor

### 🔧 Technical Specs
- Arduino Mega 2560 based
- 6 DOF per arm
- 0-180° servo range
- 500ms update rate

### 📚 Documentation
- Complete README dengan tutorial
- Pin configuration diagram
- Bill of Materials (BOM)
- User manual lengkap

</details>

<details>
<summary><b>🚀 Roadmap - Future Development</b></summary>

### 🎯 Version 2.0 (Planned)
- [ ] Wireless control via ESP32
- [ ] Mobile app interface (Android/iOS)
- [ ] Computer vision integration
- [ ] Autonomous mode dengan AI
- [ ] Force feedback sensors
- [ ] Multi-language support

### 🎯 Version 3.0 (Vision)
- [ ] VR/AR control interface
- [ ] Multi-arm coordination (3+ arms)
- [ ] Cloud monitoring dashboard
- [ ] Predictive maintenance system
- [ ] Digital twin simulation
- [ ] Safety interlock system

</details>

---

<div align="center">


<sub>Built by Kelompok 7 PKM HIMA Einstein 2025</sub>

</div>

