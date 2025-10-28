#include <stdio.h>
#define massimo 100 //dico che il massimo è 100
#include <string.h>


typedef struct {
    char nome[30];
    char cognome[30];
    char telefono[15];
} Contatto;

void AggiungiContatto(int *n, Contatto rubrica[]) {
    if (*n == massimo) {
        printf("spazio pieno");
    } else {
        printf("nome: \n");
        scanf("%s", rubrica[*n].nome);
        printf("cognome: \n");
        scanf("%s", rubrica[*n].cognome);
        printf("telefono: \n");
        scanf("%s", rubrica[*n].telefono);

        (*n)++;
        printf("aggiunto! \n");

    }
}

void VisualizzaContatti(int n, Contatto rubrica[]) {
    if (n == 0) {
        printf("Rubrica vuota\n\n");
        return;
    }
    for (int i = 0; i < n; i++) {
        printf("Contatto %d:\n", i+1);
        printf("Nome: %s\n", rubrica[i].nome);
        printf("Cognome: %s\n", rubrica[i].cognome);
        printf("Telefono: %s\n\n", rubrica[i].telefono);
    }
}

void CercaContatto(int n, Contatto rubrica[]) {
    char cognome[30];
    printf("dimmi il cognome che vuoi cercare: ");
    scanf("%s", cognome);

    int trovato = 0;

    for (int i = 0; i < n; i++) {
        if (strcmp(cognome, rubrica[i].cognome) == 0) { //resistuisce 0 se le stringhe sono uguali
            printf("trovato! Contatto numero %d\n", i+1);
            printf("nome: %s\n", rubrica[i].nome);
            printf("cognome: %s\n", rubrica[i].cognome);
            printf("telefono: %s\n", rubrica[i].telefono);
            trovato = 1;
            break;
        }
    }

    if (!trovato) {
        printf("Contatto non trovato\n");
    }
}
void eliminaContatto(Contatto rubrica[], int *n) {
    char cognome[30];
    int trovato = -1;

    if (*n == 0) {
        printf("Rubrica vuota.\n");
        return;
    }

    printf("Inserisci cognome da eliminare: ");
    scanf("%s", cognome);

    for (int i = 0; i < *n; i++) {
        if (strcmp(rubrica[i].cognome, cognome) == 0) {
            trovato = i;
            break;
        }
    }

    if (trovato == -1) {
        printf("Nessun contatto con cognome %s.\n", cognome);
    } else {
        for (int i = trovato; i < *n - 1; i++) {
            rubrica[i] = rubrica[i+1];
        }
        (*n)--;
        printf("Contatto eliminato.\n");
    }
}


int main(void) {
    Contatto rubrica[massimo]; //sto creando un oggetto rubrica con le varibili di contatto e che la sua grandezzamassimo è 100
    int n = 0;
    int scelta;
    do {
        printf("1.aggiungi contatto \n");
        printf("2.visualizza tutti  contatti \n");
        printf("3.ricerca contatto per cognome \n");
        printf("4.elimina contatto per cognome \n");
        printf("5.esci\n");
        scanf("%d",&scelta);

        switch (scelta) {
            case 1:
                AggiungiContatto(&n, rubrica);
                break;
            case 2:
                VisualizzaContatti(n,rubrica);
                break;
            case 3:
                CercaContatto(n,rubrica);
                break;
            case 4:
                eliminaContatto(rubrica,&n);
        }
    } while (scelta != 5);

    return 0;
};