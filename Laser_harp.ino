// -------- LASER HARP PROJECT --------

// LDR Pins (6 beams)
int ldrPins[6] = {A0, A1, A2, A3, A4, A5};

// Buzzer Pin
int buzzerPin = 9;

// Threshold (adjust after testing)
int threshold = 500;

// Musical Notes (Hz)
int notes[6] = {262, 294, 330, 349, 392, 440}; // C D E F G A

void setup() {
  Serial.begin(9600);

  // Initialize LDR pins
  for (int i = 0; i < 6; i++) {
    pinMode(ldrPins[i], INPUT);
  }

  pinMode(buzzerPin, OUTPUT);

  Serial.println("Laser Harp Ready...");
}

void loop() {

  for (int i = 0; i < 6; i++) {

    int value = analogRead(ldrPins[i]);

    // Debug (optional)
    Serial.print("LDR ");
    Serial.print(i);
    Serial.print(": ");
    Serial.println(value);

    // -------- Beam Break Detection --------
    if (value < threshold) {

      Serial.print("Beam ");
      Serial.print(i);
      Serial.println(" Broken!");

      // Play corresponding note
      tone(buzzerPin, notes[i]);

      delay(200);   // Note duration
      noTone(buzzerPin);
    }
  }

  delay(50);  // Small delay for stability
}