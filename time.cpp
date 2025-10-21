#include <stdio.h>
#include <time.h>

int main() 
{
    clock_t start_time, end_time;  // cria variaveis do tipo clock_t - armazena valores retornados pela função clock()
    double elapsed_time;
  
    start_time = clock(); 

    // Simulação de algum trabalho (exemplo: um loop)
    for (volatile int i = 0; i < 100000000; i++);

    end_time = clock();   // Registra o tempo após execução do loop
    
    elapsed_time = ((double)(end_time - start_time)) / CLOCKS_PER_SEC * 1000;  // Calcula o tempo em milissegundos

    printf("Tempo de execução: %.2f milissegundos\n", elapsed_time);
    return 0;
}
