#include <stdio.h>
#include "theorem_knn.h"

int main(void) {
    printf("%f\n", KNeighborsClassifier(1, 2, 3, "Euclidean", 4, 5));
    return 0;
}