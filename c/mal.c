#include <stdio.h>
#include <stdlib.h> // Required for malloc, calloc, and free

int main() {
    int n = 5; // Number of elements
    int *ptr_malloc = NULL;
    int *ptr_calloc = NULL;

    // --- 1. malloc() Example ---
    // Allocate memory for 'n' integers (uninitialized memory)
    ptr_malloc = (int*)malloc(n * sizeof(int)); 

    if (ptr_malloc == NULL) {
        printf("Error: malloc failed to allocate memory.\n");
        return 1;
    }

    printf("Memory allocated successfully using malloc for %d integers.\n", n);
    
    // Assign values to the allocated memory (only first 5 elements)
    for (int i = 0; i < n; i++) {
        ptr_malloc[i] = 10 + i;
        printf("malloc array[%d] = %d\n", i, ptr_malloc[i]);
    }

    // --- 2. calloc() Example ---
    // Allocate memory for 'n' integers and initialize all to zero
    ptr_calloc = (int*)calloc(n, sizeof(int)); 
    
    if (ptr_calloc == NULL) {
        printf("Error: calloc failed to allocate memory.\n");
        // Don't forget to free any previously allocated memory before exit
        free(ptr_malloc); 
        return 1;
    }

    printf("\nMemory allocated successfully using calloc for %d integers.\n", n);
    
    // Print values (they should all be 0)
    for (int i = 0; i < n; i++) {
        printf("calloc array[%d] = %d\n", i, ptr_calloc[i]);
    }

    // --- 3. free() Example ---
    // Release the dynamically allocated memory
    free(ptr_malloc);
    free(ptr_calloc);
    
    printf("\nDynamically allocated memory freed successfully.\n");
    
    // Set pointers to NULL after freeing to avoid dangling pointers (good practice)
    ptr_malloc = NULL;
    ptr_calloc = NULL;

    return 0;
}