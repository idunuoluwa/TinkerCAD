int buttonPin = 2;
int buzzerPin = 9;

bool buzzerOn = false;      // Keeps track of buzzer state
int lastButtonState = LOW;  // Stores last button state

void setup() {
  pinMode(buttonPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  int buttonState = digitalRead(buttonPin);

  // Detect button press (LOW → HIGH transition)
  if (buttonState == HIGH && lastButtonState == LOW) {
    delay(50);               // Small debounce
    buzzerOn = !buzzerOn;    // Toggle state
  }

  lastButtonState = buttonState;

  // Turn buzzer ON or OFF based on state
  if (buzzerOn) {
  // 🚨 Loud attention-grabbing siren
  for (int i = 500; i < 1200; i += 10) {
    tone(buzzerPin, i);
    delay(2);
  }
  for (int i = 1200; i > 500; i -= 10) {
    tone(buzzerPin, i);
    delay(2);
  }
} else {
  noTone(buzzerPin);
}

}
