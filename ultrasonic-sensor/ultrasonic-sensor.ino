#define TRIG_PIN 5
#define ECHO_PIN 18

long duration;
float distance;

unsigned long previousMillis = 0;
const long interval = 1000; // 1 detik

void setup() {
  Serial.begin(115200);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  Serial.println("ESP32 Ultrasonic Distance Sensor Started");
}

void loop() {
  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;

    // clear trig
    digitalWrite(TRIG_PIN, LOW);
    delayMicroseconds(2);

    // send pulse
    digitalWrite(TRIG_PIN, HIGH);
    delayMicroseconds(10);
    digitalWrite(TRIG_PIN, LOW);

    // read echo
    duration = pulseIn(ECHO_PIN, HIGH);

    // convert to cm
    distance = duration * 0.0343 / 2;

    // filter invalid reading
    if (distance <= 0 || distance > 400) {
      Serial.println("Out of range");
    } else {
      Serial.print("Distance: ");
      Serial.print(distance);
      Serial.println(" cm");
    }
  }
}