
// Import de bibliotecas necessárias oara funcionalidades
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Definição de constantes globais
#define MAX_TERRITORIOS 5
#define MAX_TAM_NAME 30
#define MAX_TAM_COR 10

typedef struct { 
    char nome[MAX_TAM_NAME];
    char cor[MAX_TAM_COR];
    int tropas;
} Territorio;

// Funcao para evitar quebra ao recuperar dado digitato pelo usuário
void cleanBufferInput() {
    int c;
    while((c = getchar()) != '\n' && c != EOF );
}

// Função principal do sistema
int main(){
    // Definição da nossa variável composta territorios
    Territorio territorios[MAX_TERRITORIOS];
    int opcao;

    // Laço para cadastrar territórios até o limite imposts
    for (int i = 0; i < MAX_TERRITORIOS; i++){ 
        // Mensagens para orientar o usuário
        printf("=============================\n");
        printf("   CADASTRO DE TERRITÓRIOS  \n");
        printf("Quantidade de territórios atual: %d  \n", i);
        printf("=============================\n");

        // Solicita e recupera o nome do territorio
        printf("Digite o nome do terrítorio:  \n");
        fgets(territorios[i].nome, MAX_TAM_NAME, stdin);
        // Solicita e recupera o nome do territorio
        printf("Digite a cor do terrítorio:  \n");
        fgets(territorios[i].cor, MAX_TAM_COR, stdin);
        // Solicita e recupera o nome do territorio
        printf("Digite a quantidade de tropas:  \n");
        scanf("%d", &territorios[i].tropas);
        cleanBufferInput(); // Limpa entrada de dados 

        // Confirmação de cadastro para o usuário
        printf("=============================\n");
        printf(" Território cadastrado com sucesso!  \n");
        printf("=============================\n");
        printf(" Listagem de territórios já cadastrados:  \n");
        // Lista todos os territórios cadastrados
         for (int j = 0; j <= i; j++){
            printf("---------------------------\n");
            printf("TERRITÓRIO: %s\n", territorios[j].nome);
            printf("Cor: %s\n", territorios[j].cor);
            printf("Tropas: %d\n", territorios[j].tropas);
        };
    };
    // Avisa o usuário que o progana finalizou
    printf("\n*******************************************\n");
    printf("Você atingiu o limite máximo de territórios\n");

    return 0;
}