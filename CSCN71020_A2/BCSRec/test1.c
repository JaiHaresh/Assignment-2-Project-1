#include <stdio.h>
#include <assert.h>
#include "main.h"


void test_getPerimeter_GivenTypicalValues_ReturnsCorrectPerimeter(){
    int length = 4;
    int width = 3;
    int result = getPerimeter(&length, &width);
    assert(result == 14);
}

void test_getArea_GivenTypicalValues_ReturnsCorrectArea(){
    int length = 4;
    int width = 3;
    int result = getArea(&length, &width);
    assert(result == 12);

}

int main(){
    test_getPerimeter_GivenTypicalValues_ReturnsCorrectPerimeter();
    test_getArea_GivenTypicalValues_ReturnsCorrectArea();

    printf("Step 2 Task 1 unit test passed\n");

    return 0;
}


