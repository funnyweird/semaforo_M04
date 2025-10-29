
class Semaforo {
  private:
    int* vermelho;
    int* amarelo;
    int* verde;

  public:
    Semaforo(int* pVermelho, int* pAmarelo, int* pVerde) {
      vermelho = pVermelho;
      amarelo  = pAmarelo;
      verde    = pVerde;
    }

    void iniciar() {
      pinMode(*vermelho, OUTPUT);
      pinMode(*amarelo, OUTPUT);
      pinMode(*verde, OUTPUT);
    }

    void ligarVermelho() {
      digitalWrite(*vermelho, HIGH);
      digitalWrite(*amarelo, LOW);
      digitalWrite(*verde, LOW);
      delay(6000);
    }

    void ligarVerde() {
      digitalWrite(*vermelho, LOW);
      digitalWrite(*amarelo, LOW);
      digitalWrite(*verde, HIGH);
      delay(4000);
    }

    void ligarAmarelo() {
      digitalWrite(*vermelho, LOW);
      digitalWrite(*amarelo, HIGH);
      digitalWrite(*verde, LOW);
      delay(2000);
    }
};

int pinoVermelho = 12;
int pinoAmarelo  = 11;
int pinoVerde    = 10;

Semaforo semaforo(&pinoVermelho, &pinoAmarelo, &pinoVerde);

void setup() {
  semaforo.iniciar();
}

void loop() {
  semaforo.ligarVermelho();
  semaforo.ligarAmarelo();
  semaforo.ligarVerde();
}
