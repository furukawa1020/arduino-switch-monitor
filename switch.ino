int val;
void setup(){
    pinMode(11, INPUT_PULLUP);
    Serial.begin(9600);
}
void loop(){
    val=digitalRead(11);
    Serial.println(val);
    delay(1);
}