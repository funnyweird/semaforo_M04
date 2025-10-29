# Projeto Semáforo com Arduino

Este projeto implementa um semáforo completo utilizando Arduino, LEDs, protoboard e resistores.

## Índice

- [Visão Geral](#visão-geral)
- [Componentes Utilizados](#componentes-utilizados)
- [Conexões](#conexões)
- [Código](#código)
- [Vídeo Demonstrativo](#vídeo-demonstrativo)
- [Avaliação](#avaliação)
- [Imagens da Montagem](#imagens-da-montagem)

## Visão Geral

Na aula sobre conceitos de ponteiros, foi demonstrado como armazenar valores e endereços de outras variáveis e acessá-las indiretamente. Foi proposto o desenvolvimento de um semáforo construído com 3 LEDs (vermelho, verde e amarelo), de modo que o LED vermelho fica ligado por 6s, o LED verde por 4s e o LED amarelo por 2s. 

Para ligação dos LEDs foram utilizados resistores de 330Ω, conectados entre o pino positivo do LED e a porta de entrada do microcontrolador; já o pino negativo do LED foi conectado ao GND da placa. O código foi construído utilizando programação orientada a objetos com ponteiros.

## Componentes Utilizados

| Quantidade | Componentes | Especificações |
|------------|-------------|----------------|
| 1 | Arduino UNO | Microcontrolador |
| 3 | LED | Atuador que emite luz ao receber carga |
| 3 | Resistor | Controle de carga (330Ω) |
| 10 | Jumper | Conexão de circuito |
| 1 | Protoboard | Base para montagem |
| 1 | Fonte USB | Alimentação (5V) |


## Conexões

### Diagrama de Conexão

```
LED Vermelho:
  Ânodo (+) → Resistor 330Ω → Pino Digital 12 (Arduino)
  Cátodo (-) → GND (Arduino)

LED Amarelo:
  Ânodo (+) → Resistor 330Ω → Pino Digital 11 (Arduino)
  Cátodo (-) → GND (Arduino)

LED Verde:
  Ânodo (+) → Resistor 330Ω → Pino Digital 10 (Arduino)
  Cátodo (-) → GND (Arduino)
```

## Código

### Programa Completo

```cpp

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

```

### Especificações do Código

- **Tempo do Vermelho**: 6 segundos
- **Tempo do Verde**: 4 segundos  
- **Tempo do Amarelo**: 2 segundos
- **Pinos utilizados**: 10 (verde), 11 (amarelo), 12 (vermelho)
- **Conceito aplicado**: Utiliza ponteiros (`int*`) para armazenar endereços dos pinos e acessá-los indiretamente
- **Programação orientada a objetos**: Utiliza classe para encapsular o comportamento do semáforo

## Vídeo Demonstrativo


📹 [Ver Vídeo](imagens/semafvideo.mp4)

O vídeo demonstra a montagem do protoboard, o código, o funcionamento em tempo real dos LEDs, o autor presente no vídeo, os tempos de cada fase e o ciclo completo de funcionamento.


## Avaliação

### Avaliação Docente

| Avaliador | Nota | Observações |
|-----------|------|-------------|
| Carol Paz | --/10 | *[]* |


## Imagens da Montagem

![Foto 1 - Semáforo](imagens/semaf01.jpeg)

![Foto 2 - Semáforo](imagens/semaf02.jpeg)

![Foto 3 - Semáforo](imagens/semaf03.jpeg)

![Foto 4 - Semáforo](imagens/semaf04.jpeg)

![Foto 5 - Semáforo](imagens/semaf05.jpeg)
