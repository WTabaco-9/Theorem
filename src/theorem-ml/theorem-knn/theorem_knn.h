#ifndef THEOREM_KNN_H
#define THEOREM_KNN_H

#include <math.h>
#include "C:\Users\user\Documents\GitHub\Theorem\src\theorem-math\theorem_math.h"

float KNeighborsClassifier(float train_X, float train_Y, unsigned int k, char *metric, float test_X, float test_Y);
//void KNeighborsRegressor();

/* Distance metrics */
float Euclidean(float p_X1, float p_Y1, float q_X2, float q_Y2);

/* Function definition */
float KNeighborsClassifier(float train_X, float train_Y, unsigned int k, char *metric, float test_X, float test_Y) {

    int i = 0;      // Placeholder variable since I am only going to be defining and testing Euclidean first

    /* Checks what distance metric user would like to use */
    /*if (*metric == "Manhattan") {
        //Manhattan();
        ++i;
    } else if (*metric == "Minkowski") {
        //Minkowski();
        ++i;
    } else { */
        Euclidean(train_X, train_Y, test_X, test_Y);    // Euclidean is always the default distance metric
    //}

}

float Euclidean(float p_X1, float p_Y1, float q_X2, float q_Y2) {
    float value1 = Subtract(q_X2, p_X1);
    float value2 = Subtract(q_Y2, p_Y1); 
    
    float d = sqrt(pow((value1), 2) + pow((value2), 2));
    return d;
}

#endif