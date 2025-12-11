// Pin the LED is connected to. 
// Uses the built-in LED (usually pin 13).
const int ledPin = LED_BUILTIN; 

void setup() {
  // Set the pin as an output.
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // Turn the LED ON
  digitalWrite(ledPin, HIGH);   
  
  // Wait for 1 second (1000ms)
  delay(1000);                  
  
  // Turn the LED OFF
  digitalWrite(ledPin, LOW);    
  
  // Wait for 1 second
  delay(1000);                  
}
