// C++ code
//
const int jobbFelso = 4;
const int balFelso = 2;
const int kozepsoFelso = 3;

const int jobbAlso = 7;
const int balAlso = 5;
const int kozepsoAlso = 6;

const int gomb = 8;

const int ido = 20000; // 20 mp karéjonként

void setup()
{
  pinMode(jobbFelso, OUTPUT);
  pinMode(balFelso, OUTPUT);
  pinMode(kozepsoFelso, OUTPUT);

  pinMode(jobbAlso, OUTPUT);
  pinMode(balAlso, OUTPUT);
  pinMode(kozepsoAlso, OUTPUT);

  pinMode(gomb, INPUT);
}

void karajVillog(int pin)
{
  for (int i = 0; i < ido / 1000; i++)
  {
    digitalWrite(pin, HIGH);
    delay(500);

    digitalWrite(pin, LOW);
    delay(500);
  }

  digitalWrite(pin, HIGH);
}

void mindenLedKi()
{
  digitalWrite(jobbFelso, LOW);
  digitalWrite(balFelso, LOW);
  digitalWrite(kozepsoFelso, LOW);

  digitalWrite(jobbAlso, LOW);
  digitalWrite(balAlso, LOW);
  digitalWrite(kozepsoAlso, LOW);
}

void tuzijatek()
{
  unsigned long kezdes = millis();

  while (millis() - kezdes < 10000) // 10 mp
  {
    mindenLedKi();
    digitalWrite(jobbFelso, HIGH);
    digitalWrite(balAlso, HIGH);
    delay(150);

    mindenLedKi();
    digitalWrite(balFelso, HIGH);
    digitalWrite(jobbAlso, HIGH);
    delay(150);

    mindenLedKi();
    digitalWrite(kozepsoFelso, HIGH);
    digitalWrite(kozepsoAlso, HIGH);
    delay(150);
  }

  mindenLedKi();
}

void loop()
{
  if (digitalRead(gomb) == HIGH)
  {
    karajVillog(jobbFelso);
    karajVillog(balFelso);
    karajVillog(kozepsoFelso);

    karajVillog(jobbAlso);
    karajVillog(balAlso);
    karajVillog(kozepsoAlso);

    tuzijatek();

    while (true)
    {
    }
  }
}