# RFID LED System dengan Arduino

## Deskripsi
Project ini menggunakan modul **RFID RC522** untuk membuat sistem akses sederhana di mana **setiap kartu/tag RFID yang ditempel akan menyalakan LED**. Cocok sebagai versi awal demo smart access.

Fungsi kode:
- Membaca kartu/tag RFID
- Menyalakan LED selama kartu/tag terdeteksi
- Mematikan LED saat kartu/tag dilepas

## Hardware yang dibutuhkan
- Arduino (Uno/Nano/NodeMCU)
- Modul RFID RC522
- Kabel jumper
- LED + resistor 220Ω

## Wiring (Arduino Uno + RC522)
| RFID RC522 | Arduino Uno | Keterangan |
|------------|------------|------------|
| SDA        | Pin 10     | Chip select |
| SCK        | Pin 13     | Clock       |
| MOSI       | Pin 11     | Data out    |
| MISO       | Pin 12     | Data in     |
| IRQ        | -          | (optional) |
| GND        | GND        | Ground     |
| RST        | Pin 9      | Reset      |
| 3.3V       | 3.3V       | Power      |

LED: anoda ke pin digital 7 via resistor 220Ω, katoda ke GND

## Library yang dibutuhkan
- **MFRC522**
- **SPI**

## Panduan Penggunaan
1. Sambungkan RC522 dan LED sesuai wiring di atas.
2. Upload kode ke Arduino.
3. Buka Serial Monitor (baud 9600).
4. Tempel kartu/tag ke reader.
5. LED akan menyala selama kartu/tag terdeteksi.
6. Lepas kartu/tag, LED akan mati.

## Catatan
- Semua kartu/tag akan menyalakan LED, tidak ada pengecekan UID.
- Bisa dikembangkan lebih lanjut dengan menambahkan buzzer atau servo untuk demo smart door.
- Pastikan Arduino mendapat daya cukup untuk LED dan modul RFID.

