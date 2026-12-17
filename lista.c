#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

typedef struct listano ListaNo;

struct lista {
    ListaNo* prim;
};

struct listano {
    int info;
    ListaNo* prox;
};

Lista* lst_cria(void){
    Lista* l = (Lista*) malloc(sizeof(Lista));
    l-> prim = NULL;
    return l;
}

void lst_insere (Lista* l, int v){
    ListaNo* novo = (ListaNo*) malloc(sizeof(ListaNo ));
    novo -> info = v;
    novo -> prox = l-> prim;
    l-> prim = novo;
}

void lst_insere_ordenado (Lista* l, int v){
    ListaNo* ant = NULL; 
    ListaNo* p = l-> prim; 

    while (p != NULL && p-> info < v) {
        ant = p;
        p = p-> prox;
    }
    ListaNo* novo = ( ListaNo*) malloc(sizeof ( ListaNo ));
    novo -> info = v;
    if (ant == NULL) { 
        novo -> prox = l-> prim;
        l-> prim = novo;
    }
    else { 
        novo -> prox = ant-> prox;
        ant-> prox = novo;
    }
}

void lst_retira (Lista* l, int v){
    ListaNo* ant = NULL; 
    ListaNo* p = l-> prim; 

    while (p != NULL && p-> info != v) {
        ant = p;
        p = p-> prox;
    }
    if (p != NULL) { 
        if (ant == NULL) { 
            l-> prim = p-> prox;
        }
        else { 
            ant-> prox = p-> prox;
        }
        free(p);
    }
}

int lst_vazia (Lista* l){
    return (l-> prim == NULL );
}

void lst_libera (Lista* l){
    ListaNo* p = l-> prim;

    while (p != NULL) {
        ListaNo* t = p-> prox; 
        free(p); 
        p = t; 
    }
    free(l);
}

void lst_imprime (Lista* l){
    for( ListaNo* p=l-> prim; p!= NULL; p=p-> prox)
    printf("info = %d\n", p-> info);
}

int lst_pertence(Lista* l, int v){
    for( ListaNo* p=l-> prim; p!= NULL; p=p-> prox) {
        if (p-> info == v)
        return 1;
    }

    return 0;
}

int comprimento(Lista* l){
    int quantidade = 0;
    for(ListaNo* p=l-> prim; p!= NULL; p=p-> prox){
        quantidade += 1;
    }
    return printf("A quantidade de nos na lista e: %d\n", quantidade);
}

int maiores(Lista* l, int x){
    int quantidade_maior = 0;
    for(ListaNo* p=l-> prim; p!= NULL; p=p-> prox){
        if(p->info > x){
            quantidade_maior += 1;
        }
    }
    return printf("A quantidade de numeros maiores que %d, sao: %d\n",x,quantidade_maior);
}

int ultimo(Lista *l){
    int ultimo_valor;
    for(ListaNo* p=l-> prim; p!= NULL; p=p-> prox){
        if(p->prox == NULL){
            ultimo_valor = p->info;
        }
    }
    return printf("O ultimo valor da lista e: %d\n", ultimo_valor);
}

void concatena(Lista* l1, Lista* l2){
    
    for(ListaNo* p=l1-> prim; p!= NULL; p=p-> prox){
        if(p->prox == NULL){           
            p->prox = l2->prim;
            break;
        }
    }
    l2->prim = NULL;
}

void retira_n(Lista* l, int x){
    while(lst_pertence(l, x)){
        lst_retira(l, x);
    }
}

Lista* separa(Lista* l, int x){
    Lista* ls = lst_cria();
    for (ListaNo* p = l->prim; p != NULL; p = p->prox){
        if (p->info == x){
            ls->prim = p->prox;
            p->prox = NULL;
            break;
        }
    }
    return ls;
}

Lista* merge(Lista* l1, Lista* l2) {
    Lista* lin = lst_cria();
    ListaNo* p1 = l1->prim;
    ListaNo* p2 = l2->prim;

    while (p1 != NULL || p2 != NULL) {
        if (p1 != NULL) {
            lst_insere(lin, p1->info);
            p1 = p1->prox;
        }
        if (p2 != NULL) {
            lst_insere(lin, p2->info);
            p2 = p2->prox;
        }
    }
    return lin;
}
