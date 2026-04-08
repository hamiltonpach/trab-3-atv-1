#include <stdio.h>
#include <stdlib.h>

// Estrutura do cliente
struct Cliente {
    int id;
    int tempoAtendimento;
    struct Cliente *prox;
};

// Estrutura da fila
struct Fila {
    struct Cliente *inicio;
    struct Cliente *fim;
};

// Inicializa a fila
void inicializar(struct Fila *f) {
    f->inicio = NULL;
    f->fim = NULL;
}

// Enfileirar
void enfileirar(struct Fila *f, int id, int tempo) {
    struct Cliente *novo = (struct Cliente*) malloc(sizeof(struct Cliente));
    if(novo == NULL) {
        printf("Erro de memoria!\n");
        exit(1);
    }

    novo->id = id;
    novo->tempoAtendimento = tempo;
    novo->prox = NULL;

    if(f->fim == NULL) {
        f->inicio = novo;
        f->fim = novo;
    } else {
        f->fim->prox = novo;
        f->fim = novo;
    }
}

// Desenfileirar
struct Cliente* desenfileirar(struct Fila *f) {
    if(f->inicio == NULL) return NULL;

    struct Cliente *temp = f->inicio;
    f->inicio = temp->prox;

    if(f->inicio == NULL) {
        f->fim = NULL;
    }

    return temp;
}

int main() {
    struct Fila fila;
    inicializar(&fila);

    int n, id, tempo;

    printf("Digite a quantidade de clientes: ");
    scanf("%d", &n);

    // Leitura dos clientes
    for(int i = 0; i < n; i++) {
        printf("\nCliente %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &id);

        printf("Tempo de atendimento (min): ");
        scanf("%d", &tempo);

        enfileirar(&fila, id, tempo);
    }

    // Simulação do atendimento
    int tempoEspera = 0;
    struct Cliente *c;

    printf("\n=== Atendimento ===\n");

    while((c = desenfileirar(&fila)) != NULL) {
        printf("Cliente ID: %d\n", c->id);
        printf("Tempo de espera: %d minutos\n\n", tempoEspera);

        tempoEspera += c->tempoAtendimento;

        free(c); // libera memória
    }

    return 0;
}