// Exemple d'ús de variables amb ESP32

// 1. Variable constant per definir el pin del LED
const int ledPin = 2; // GPIO on està connectat el LED

// 2. Variable per controlar el temps d'espera
long tempsEspera = 500; // mil·lisegons

// 3. Variable booleana per controlar l'estat
bool encendido = true;

// 4. Variable amb valor màxim d'espera
long tempsMaximEspera = 2000;

void setup() {
  Serial.begin(115200); // Inicialitza la comunicació sèrie
  pinMode(ledPin, OUTPUT); // Configura el pin com a sortida
  Serial.println("Programa inicialitzat!");
}

void loop() {
  if (encendido) {
    digitalWrite(ledPin, HIGH);
    delay(tempsEspera);
    digitalWrite(ledPin, LOW);
    delay(tempsEspera);

    tempsEspera += 500; // augmenta el temps d'espera
    tempsEspera++;      // incrementa en 1 mil·lisegon

    if (tempsEspera >= tempsMaximEspera) {
      encendido = false; // apaga el bucle
    }
  } else {
    Serial.println("LED apagat. Fi del bucle.");
    delay(2000);
  }
}
