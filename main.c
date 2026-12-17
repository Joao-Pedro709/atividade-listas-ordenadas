#include <stdio.h>
#include "lista.h"

int main (void ){

    Lista* l = lst_cria();
    lst_insere(l, 23); 
    lst_insere(l, 45); 
    lst_insere(l, 56); 
    lst_insere(l, 78); 
    lst_imprime(l);
    comprimento(l);
    maiores(l,10);
    ultimo(l);
 


    Lista* l1 = lst_cria();
    Lista* l2 = lst_cria();
    lst_insere(l1, -23); 
    lst_insere(l1, 1.10); 
    lst_insere(l2, 0.75); 
    lst_insere(l2, 3.14159);
    concatena(l1, l2);
    ultimo(l1);
    lst_imprime(l1);
    comprimento(l2);

    printf("-----------------------------\n");

    lst_insere(l, 23);
    lst_insere(l, 23);
    lst_imprime(l);
    printf("-----------------------------\n");
    retira_n(l,23);
    lst_imprime(l);

    printf("------------------------------\n");
    Lista* li = lst_cria();
    lst_insere(li, 1);
    lst_insere(li, 12);
    lst_insere(li, 5);
    lst_insere(li, 17);
    lst_insere(li, 3);
    Lista* nova = separa(li, 5);
    lst_imprime(nova);

    printf("-------------///----------------\n");
    Lista* lo1 = lst_cria();
    lst_insere(lo1, 1);
    lst_insere(lo1, 3);
    lst_insere(lo1, 5);
    Lista* lo2 = lst_cria();
    lst_insere(lo2, 2);
    lst_insere(lo2, 4);
    Lista* nova1 = merge(lo1,lo2);
    lst_imprime(nova1);

    return 0;
}
