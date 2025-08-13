#include <stdio.h>
#include <stdlib.h>

//1. Implemente as funcoes para fazer insercao, busca e remocao na tabela Hash conforme os prototipos
//definidos abaixo, considerando:
//(a) o numero de matrıcula seja utilizado como chave
//(b) o tratamento de colisao e simplesmente imprimir uma mensagem “posicao ocupada” e ignorar a insercao

#define TAM 1000

typedef int TipoChave;

typedef struct {
    char nome[50];
    int matricula;
} TipoRegistro;

typedef struct {
    TipoRegistro r; // registro armazenado
    TipoChave k; // chave
    int ocupado; // indica se o slot esta ocupado
} slot;

typedef slot TabelaHash[TAM];

int hash(int k){
    return k%TAM;
}

void inicializaTabelaHash(TabelaHash T) {
    for(int i = 0; i < TAM; i++)
        T[i].ocupado = 0;
}

void inserir(TabelaHash T, TipoChave k, TipoRegistro r) {
    int index = hash(k);
    if(T[index].ocupado) {printf("\nposicao ocupada\n"); return;}
    T[index].r = r;
    T[index].k = k;
    T[index].ocupado = 1;
}

//retorna a posicao do registro de chave k na tabela hash T
// ou -1 caso a chave nao esteja presente.
int buscar(TabelaHash T, TipoChave k) {
    int index = hash(k);
    if(T[index].ocupado && T[index].k == k) return index;
    return -1;
}

void remover(TabelaHash T, TipoChave k) {
    int index = buscar(T,k);
    if(index != -1) T[index].ocupado = 0;
}

int main() {
    return 0;
}

