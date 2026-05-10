/******************************************************************************
Explicação sobre ponteiro

*******************************************************************************/
#include <stdio.h>

int main()
{

    int valor = 5;
    
    int *ponteiro = &valor;
    
    printf( "Valor do valor: %d", valor);
    printf( "\nValor do ponteiro: %d", &ponteiro);
    printf( "\nEndereço do ponteiro: %x", &ponteiro);
    printf( "\nEndereço do valor: %x", &valor);
    
    valor +=1 ;
    printf( "\nValor do ponteiro: %d", *ponteiro);
    
    return 0;
}