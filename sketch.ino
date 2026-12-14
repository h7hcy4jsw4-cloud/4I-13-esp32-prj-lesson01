const int LED_PIN = 18;
void setup() {
 pinMode(LED_PIN, OUTPUT); 
 digitalWrite(LED_PIN, HIGH);
}
void loop() {
 digitalWrite(LED_PIN, HIGH);  // 追加：点灯
 delay(100);                  // 追加：1秒待つ
 digitalWrite(LED_PIN, LOW);   // 追加：消灯
 delay(900);                  // 追加：1秒待つ
}

