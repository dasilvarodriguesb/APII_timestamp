# Medidor de Tempo de Execução em C

Este pequeno programa em C mede o tempo de processamento consumido por um trecho de código ou loop de alta iteração.

### Funcionalidade

O código utiliza a função ***clock()*** da biblioteca  ***<time.h>***  para registrar o tempo de início (***start_time***) e o tempo de fim (***end_time***) de uma seção de código.

O tempo decorrido é calculado e convertido de ticks de CPU para milissegundos, fornecendo uma métrica de performance simples para a tarefa simulada.
