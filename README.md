# Laser-Harp-Project
Embedded system-based laser harp using LDR sensors and microcontroller for beam interruption detection and sound generation.
# 🎵 Laser Harp – Touchless Musical Instrument

##  Overview

The Laser Harp is a **touchless interactive musical instrument** that uses laser beams and LDR sensors to generate sound. When a beam is interrupted, the system detects the change and produces a corresponding musical note using a microcontroller.

This project demonstrates **embedded systems, real-time sensing, and human–computer interaction**.

---

##  Problem Statement

Traditional musical instruments:

* Require physical contact
* Lack modern interactivity
* Are not accessible for all users

This project solves the problem by creating a **contactless and visually interactive instrument**.

---

##  Working Principle

* Laser beams continuously fall on LDR sensors
* When a beam is blocked:

  * Light intensity decreases
  * LDR resistance changes
  * Microcontroller detects change
* A buzzer generates a corresponding musical tone

---

##  System Architecture (Sense–Think–Act)

| Stage | Description                    |
| ----- | ------------------------------ |
| Sense | LDR detects light              |
| Think | Microcontroller processes data |
| Act   | Buzzer produces sound          |

---

##  Components Used

* STM32F401CCU6 / Arduino
* Laser Modules (6)
* LDR Sensors (6)
* Buzzer
* PCB & Jumper Wires

---

##  Features

✔ Touchless operation
✔ Real-time response
✔ Multiple musical notes
✔ Low-cost design
✔ Expandable system

---

##  Output

Each laser beam corresponds to a different musical note:

| Beam | Note |
| ---- | ---- |
| 1    | C    |
| 2    | D    |
| 3    | E    |
| 4    | F    |
| 5    | G    |
| 6    | A    |

---

##  Results

* Fast response (~10–20 ms)
* Accurate beam detection
* Stable operation
* Distinct sound output

---

##  Future Scope

* MIDI output support
* Speaker-based sound system
* RGB lighting effects
* Bluetooth connectivity

---

##  Conclusion

The Laser Harp successfully demonstrates how **embedded systems and sensors** can create an innovative, touchless musical interface. It is a low-cost and scalable solution suitable for educational and experimental applications.

---

##  Team Members

* Ayush Jangra
* Daksh Sharma
* Ansh Jolly
* Bhoomika Goel

---

##  Keywords

Embedded Systems | STM32 | Arduino | Laser Harp | Sensors | IoT

---
