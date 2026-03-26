// Inclut la bibliothèque stdio pour (printf/scanf)
#include <stdio.h>

// Inclut la bibliothèque string pour les fonctions de manipulation de chaînes (strlen, strcpy, etc...)
#include <string.h>

// ============================================================================
// FONCTION : inversion
// ============================================================================
// Objectif : Inverser une chaîne de caractères en place
// Exemple : "Hello" devient "olleH"
// Paramètre : (char *chaine) - pointeur vers la chaîne à inverser
// ============================================================================

//
void inversion(char *chaine) {

    // Initialise un index de début au premier caractère
    int debut = 0;
    
    // Initialise un index de fin au dernier caractère (longueur - 1)
    int fin = strlen(chaine) - 1;
    
    // Boucle tant que debut < fin (on s'arrête au milieu pour éviter les doublons)
    while (debut < fin) {
        // Sauvegarde le caractère au début dans une variable temporaire
        char temp = chaine[debut];
        
        // Copie le caractère à la fin vers la position du début
        chaine[debut] = chaine[fin];
        
        // Copie le caractère temporaire (ancien début) vers la position de fin
        chaine[fin] = temp;
        
        // Avance le pointeur de début vers la droite
        debut++;
        
        // Recule le pointeur de fin vers la gauche
        fin--;
    }

}

// ============================================================================
// FONCTION : teste
// ============================================================================
// Objectif : Fonction de test qui vérifie si l'inversion fonctionne correctement
// Paramètres : 
//   - entree : chaîne à inverser
//   - attendu : résultat attendu après inversion
// ============================================================================

void teste(const char *entree, const char *attendu) 
{
    // Crée un tableau pour copier la chaîne d'entrée (sizeof 100 caractères)
    char copie[100];
    
    // Copie la chaîne d'entrée dans le tableau copie (strcpy ne peut pas modifier les const char *)
    strcpy(copie, entree);
    
    // Appelle la fonction inverser_chaine sur la copie
    inversion(copie);
    
    // Vérifie si le résultat correspond au résultat attendu
    if (strcmp(copie, attendu) == 0) {
        // Affiche un message de succès
        printf("Test OK : \"%s\" → \"%s\"\n", entree, copie);
    } else {
        // Affiche un message d'erreur avec le résultat obtenu et attendu
        printf("Test ÉCHOUÉ : \"%s\" → \"%s\" (attendu : \"%s\")\n", entree, copie, attendu);
    }
}

// ============================================================================
// FONCTION PRINCIPALE : main
// ============================================================================
// Objectif : Point d'entrée du programme, exécute tous les tests
// ============================================================================

int main() {

    // Test 1 : Inversion d'une chaîne simple "Hello"
    teste("Hello", "olleH");
    
    // Test 2 : Inversion d'une chaîne alphabétique "abcd"
    teste("abcd", "dcba");
    
    // Test 3 : Inversion d'une chaîne avec un seul caractère "a"
    teste("a", "a");
    
    // Test 4 : Inversion d'une chaîne vide ""
    teste("", "");
    
    // Test 5 : Inversion d'une chaîne palindrome "12321"
    teste("12321", "12321");

    // Retourne 0 pour indiquer une exécution réussie
    return 0;

}