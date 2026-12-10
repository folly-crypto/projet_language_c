/**
 * ==============================================================================
 * Nom : ALGORITHME gestionNote
 * Groupe  : 11
 * Contexte       : Devoir de Programmation en C
 * ------------------------------------------------------------------------------
 * Membres du Groupe :
 *   - FOLLY
 *   - AWESSO
 *   - TRAORE
 *   - DISSA
 * ------------------------------------------------------------------------------
 * Description    :Ce programme permet de faire la gestion des notes d'un ordinateur .
 * Version    :  1.0
 * Date           : 01/12/2026
 * ===============================================================================
 */
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#define TAILLE_MAX 50

int main() {

    setlocale(LC_ALL, "");
    printf("Ce programme permet de faire la gestion des notes d'un ordinateur \n");
    // Constante et déclaration //
    float notes[TAILLE_MAX];
    float cible;
    float temp, somme, min, max, admis;
    int n, i, occurrences, premiere_pos;

    //Saisie et affichage //
    do {
        printf("Entrez le nombre d'étudiants (entre 1 et %d) : ", TAILLE_MAX);
        scanf("%d", &n);
    } while (n < 1 || n > TAILLE_MAX);

    for (i = 0; i < n; i++) {
        do {
            printf("Note %d (sur 20) : ", i + 1);
            scanf("%f", &notes[i]);
        } while (notes[i] < 0.0f || notes[i] > 20.0f);
    }

    printf("\n--- Liste des notes ---\n");
    for (i = 0; i < n; i++) {
        printf("Note %d : %05.2f\n", i + 1, notes[i]);
    }

    //Statistiques de base //
    somme = 0.0f;
    min = notes[0];
    max = notes[0];
    admis = 0;

    for (i = 0; i < n; i++) {
        somme += notes[i];
        if (notes[i] < min) {
            min = notes[i];
        }
        if (notes[i] > max) {
            max = notes[i];
        }
        if (notes[i] >= 10.0f) {
            admis++;
        }
    }

    float moyenne = somme / n;

    printf("\n--- Statistiques ---\n");
    printf("Somme : %.2f\n", somme);
    printf("Moyenne : %.2f\n", moyenne);
    printf("Note minimale : %.2f\n", min);
    printf("Note maximale : %.2f\n", max);
    printf("Nombre d'etudiants admis (>= 10) : %d\n", admis);

    //Recherche d'une valeur//

    occurrences = 0;
    premiere_pos = -1;

    printf("\nEntrez une note cible a rechercher : ");
    scanf("%f", &cible);

    for ( i = 0; i < n; i++) {
        if (notes[i] == cible) {
            occurrences++;
            if (premiere_pos == -1) {
                premiere_pos = i + 1;
            }
        }
    }

    printf("\n---Recherche---\n");
    if (occurrences > 0) {
        printf("La note %.2f est présente (%d fois), première position : %d\n",
               cible, occurrences, premiere_pos);
    } else {
        printf("La note %.2f n'est pas présente dans le tableau\n", cible);
    }

    //Inversion du tableau sur place //
    for (i = 0; i < n / 2; i++) {
        temp = notes[i];
        notes[i] = notes[n - 1 - i];
        notes[n - 1 - i] = temp;
    }

    printf("\n---Tableau inverse---\n");
    for (int i = 0; i < n; i++) {
        printf("Note %d : %.2f\n", i + 1, notes[i]);
    }

    return 0;
}
