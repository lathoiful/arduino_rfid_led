#include <SPI.h>
#include <MFRC522.h>

#define RST_PIN 9
#define SS_PIN 10
#define LED_PIN 7

MFRC522 mfrc522(SS_PIN, RST_PIN);

void setup() {
  Serial.begin(9600);
  SPI.begin();
  mfrc522.PCD_Init();
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);
  Serial.println("Tempel kartu RFID ke reader...");
}

void loop() {
  if (mfrc522.PICC_IsNewCardPresent() && mfrc522.PICC_ReadCardSerial()) {
    Serial.println("Kartu terdeteksi -> LED ON");
    digitalWrite(LED_PIN, HIGH);
    // tetap nyala selama kartu masih ada
    while (mfrc522.PICC_IsNewCardPresent() || mfrc522.PICC_ReadCardSerial()) {
      // loop sebentar untuk menunggu kartu dilepas
      delay(50);
      // kita harus clear PICC agar loop tidak stuck: kalau card masih ada, baca ulang
      // (tidak perlu cetak apa-apa)
    }
    // saat keluar loop berarti kartu kemungkinan dilepas
    digitalWrite(LED_PIN, LOW);
    Serial.println("Kartu dilepas -> LED OFF");
    mfrc522.PICC_HaltA();
    delay(100); // debounce kecil
  }
}
