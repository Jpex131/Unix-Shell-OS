#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_INPUT_SIZE 1024

int main(void) {
    char input[MAX_INPUT_SIZE];

    while (1) {
        printf("prompt> ");
        fflush(stdout);

        // Read input from the user
        if (fgets(input, sizeof(input), stdin) == NULL) {
            // Handle End of File (Ctrl+D) gracefully
            printf("\n");
            break;
        }

        // Remove the trailing newline character, if present
        input[strcspn(input, "\n")] = '\0';

        // If the user types 'quit', exit the shell loop
        if (strcmp(input, "quit") == 0) {
            break;
        }

        // Step 1: Echo the input back to the user
        printf("%s\n", input);
    }

    return 0;
}
