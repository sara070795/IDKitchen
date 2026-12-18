#include <stdio.h>

int main() {

    FILE *recipesFile;
    FILE *ingredientsFile;
    char line[256];

    recipesFile = fopen("C:/Users/Sara/Desktop/Uni Dokumenti/Project IDK/data/recipes.csv", "r");
    ingredientsFile = fopen("C:/Users/Sara/Desktop/Uni Dokumenti/Project IDK/data/ingredients.csv", "r");

    if (recipesFile == NULL) {
        printf("Error: Could not open recipes file.\n");
        return 1;
    }

    if (ingredientsFile == NULL) {
        printf("Error: Could not open ingredients file.\n");
        return 1;
    }

    while (fgets(line, sizeof(line), ingredientsFile) != NULL) {
        printf("%s \n", line);
    }
    while (fgets(line, sizeof(line), recipesFile) != NULL) {
        printf("%s \n", line);
    }

    fclose(recipesFile);
    fclose(ingredientsFile);

    return 0;
}