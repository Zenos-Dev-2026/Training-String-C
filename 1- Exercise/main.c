// Includes stdio library for (printf/scanf)
#include <stdio.h>

// Includes string library for string manipulation functions (strlen, strcpy, etc...)
#include <string.h>

// ============================================================================
// FUNCTION: inversion
// ============================================================================
// Objective: Reverse a string of characters in place
// Example: "Hello" becomes "olleH"
// Parameter: (char *string) - pointer to the string to reverse
// ============================================================================

void inversion(char *chaine) {

    // Initialize a start index at the first character
    int debut = 0;
    
    // Initialize an end index at the last character (length - 1)
    int fin = strlen(chaine) - 1;
    
    // Loop while start < end (stop at the middle to avoid duplicates)
    while (debut < fin) {
        // Save the character at the start in a temporary variable
        char temp = chaine[debut];
        
        // Copy the character at the end to the start position
        chaine[debut] = chaine[fin];
        
        // Copy the temporary character (old start) to the end position
        chaine[fin] = temp;
        
        // Move the start pointer to the right
        debut++;
        
        // Move the end pointer to the left
        fin--;
    }

}

// ============================================================================
// FUNCTION: test
// ============================================================================
// Objective: Test function that verifies if the reversal works correctly
// Parameters: 
//   - input: string to reverse
//   - expected: expected result after reversal
// ============================================================================

void teste(const char *entree, const char *attendu) 
{
    // Create an array to copy the input string (sizeof 100 characters)
    char copie[100];
    
    // Copy the input string to the copy array (strcpy cannot modify const char *)
    strcpy(copie, entree);
    
    // Call the inversion function on the copy
    inversion(copie);
    
    // Check if the result matches the expected result
    if (strcmp(copie, attendu) == 0) {
        // Display a success message
        printf("Test OK : \"%s\" → \"%s\"\n", entree, copie);
    } else {
        // Display an error message with the obtained and expected result
        printf("Test FAILED : \"%s\" → \"%s\" (expected: \"%s\")\n", entree, copie, attendu);
    }
}

// ============================================================================
// MAIN FUNCTION: main
// ============================================================================
// Objective: Entry point of the program, executes all tests
// ============================================================================

int main() {

    // Test 1: Reverse a simple string "Hello"
    teste("Hello", "olleH");
    
    // Test 2: Reverse an alphabetic string "abcd"
    teste("abcd", "dcba");
    
    // Test 3: Reverse a string with a single character "a"
    teste("a", "a");
    
    // Test 4: Reverse an empty string ""
    teste("", "");
    
    // Test 5: Reverse a palindrome string "12321"
    teste("12321", "12321");

    // Return 0 to indicate successful execution
    return 0;

}