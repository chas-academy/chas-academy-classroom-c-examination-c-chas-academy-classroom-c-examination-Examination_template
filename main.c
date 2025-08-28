#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define NUM_ELEVES 5
#define NUM_PROV 13
#define MAX_NAMN_LEN 11 // 10 + 1 för '\0'

typedef struct {
    char namn[MAX_NAMN_LEN];
    int prov[NUM_PROV];
    float medel;
} Elev;

void versal(char *namn) {
    if (namn[0]) namn[0] = toupper(namn[0]);
    for (int i = 1; namn[i]; i++) namn[i] = tolower(namn[i]);
}

int main() {
    Elev elever[NUM_ELEVES];
    float total_summa = 0.0;

    // Läs in elever och provresultat
    for (int i = 0; i < NUM_ELEVES; i++) {
        scanf("%10s", elever[i].namn);
        int summa = 0;
        for (int j = 0; j < NUM_PROV; j++) {
            scanf("%d", &elever[i].prov[j]);
            summa += elever[i].prov[j];
        }
        elever[i].medel = summa / (float)NUM_PROV;
        total_summa += elever[i].medel;
    }

    // Hitta elev med högst medelpoäng
    int max_index = 0;
    for (int i = 1; i < NUM_ELEVES; i++) {
        if (elever[i].medel > elever[max_index].medel) {
            max_index = i;
        }
    }
    versal(elever[max_index].namn);
    printf("%s\n", elever[max_index].namn);

    // Beräkna total medelpoäng
    float total_medel = total_summa / NUM_ELEVES;

    // Skriv ut elever med medelpoäng under total medel
    for (int i = 0; i < NUM_ELEVES; i++) {
        if (elever[i].medel < total_medel) {
            versal(elever[i].namn);
            printf("%s\n", elever[i].namn);
        }
    }
    return 0;
}