/******************************************************************************
FUAQ leia as informaçoes de 5 pessoas, informando o nome, a idade e a 
altura.

Ao termino da leitura das 5 pessoas, informe a média de idade e o 
valor da maior altura.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

typedef struct{
    char nome[50] ;
    int idade;
    float altura;
} pessoa;

int main()
{
    int tamanho = 3;
    float media;
    int soma = 0;
    float maiorAltura = 0;
    
    pessoa fulados[tamanho];
    
    for( int i = 0; i < tamanho ; i++){
        
        printf( "Digite o nome da %dª pessoa: ", (i+1) )
        //fflush(stdin);
        scanf( "%s", fulados[i].nome );
        //fflush(stdin);
        printf( "Digite a idade da %dª pessoa: ", (i+1));
        //fflush(stdin);
        scanf( "%d" ,  &fulados[i].idade );
        //fflush(stdin);
        printf( "Digite a altura da %dª pessoa: ", (i+1));
        //fflush(stdin);
        scanf( "%f" ,  &fulados[i].altura );
        //fflush(stdin);
        soma += fulados[i].idade;
        if( fulados[i].altura > maiorAltura ) 
            maiorAltura = fulados[i].altura;
    }
    
    for( int i = 0; i < tamanho ; i++){
        printf("----------------------------------------");
        printf( "\n%dª pessoa: %s", (i+1), fulados[i].nome );
        printf( "\nIdade da %dª pessoa: %d", (i+1), fulados[i].idade);
        printf( "\nAltura da %dª pessoa: %.2f", (i+1), fulados[i].altura);
    }
    
    media = (float) soma / tamanho;
    fflush(stdin);
    printf("----------------------------------------");
    printf("\nMédia de idade: %.2f", media);
    fflush(stdin);
    printf("\nMaior altura: %.2f", maiorAltura);
  
    return 0;
}