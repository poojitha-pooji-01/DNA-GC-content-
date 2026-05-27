#include <stdio.h>
#include <string.h>

int main() {
    char dna[100];
    int i, gcCount = 0, length;

    // Input DNA sequence
    printf("Enter DNA sequence (A, T, G, C): ");
    scanf("%s", dna);

    // Find length of DNA sequence
    length = strlen(dna);

    // Count G and C bases
    for(i = 0; i < length; i++) {
        if(dna[i] == 'G' || dna[i] == 'C') {
            gcCount++;
        }
    }

    // Display GC content
    printf("Number of G and C bases = %d\n", gcCount);

    printf("GC Content = %.2f%%\n", (gcCount * 100.0) / length);

    return 0;
}

EXAMPLE OUTPUT:
Enter DNA sequence (A, T, G, C): ATGCGCATA

Number of G and C bases = 4
GC Content = 44.44%
