// Inclusão das bibliotecas
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Declação de Constante global

#define MAX_TERRITORIO 5

// Declaração da struct

typedef struct 
{
    char nome[30];
    char cor[10];
    int n_tropa;

} Territorio;

// Limpeza de buffet de entrada

void limpezabuffetentrada(){
    int c;
    while((c = getchar()) != '\n' && c != EOF);
}

// Função para cadastro dos 5 territorios

int main(){

    Territorio territorios[MAX_TERRITORIO];
    int totalTerritorios = 0;

    if (totalTerritorios==0)
{
        printf("==============================================\n");
        printf("        CADASTRO INICIAL DO TERRITORIO");
        printf("==============================================\n\n");
        printf("Vamos cadastrar os 5  territorios iniciais do nosso mundo.");
        
        for (int i = 0; i < MAX_TERRITORIO; i++)
    {
       
    
        printf("\n\n--- Cadastrando Território %d---\n\n", i+1);
        printf("Nome do Territorio: ");
        fgets(territorios[totalTerritorios].nome,30,stdin);

        printf("Cor do Exército: ");
        fgets(territorios[totalTerritorios].cor,10,stdin);

        printf("Número de Tropas: ");
        scanf("%d", &territorios[totalTerritorios].n_tropa);
        limpezabuffetentrada();

        totalTerritorios++;


    }

        printf("\n\nCadastro realizado com sucesso!\n\n\n");

        printf("==============================================\n");
        printf("        MAPA DO MUNDO - ESTADO ATUAL\n");
        printf("==============================================\n");

        for(int i = 0; i < totalTerritorios;i++){

            printf("\n\nTERRITORIO %d:\n", i+1);
            printf("   - Nome: %s",territorios[i].nome);
            printf("   - Dominado por: %s",territorios[i].cor);
            printf("   - Tropas: %d",territorios[i].n_tropa);


        }

        getchar();

 }

    return 0;

}




