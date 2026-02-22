#include <stdio.h>
#include <assert.h>
#include "main.h"

void test_setLength_GivenValue_SetsLength(){
    int length = 0;
    setLength(50, &length);
    assert(length == 50);
}

void test_setLength_GivenMinValue_SetsLength(){
    int length = 0;
    setLength(1, &length);
    assert(length == 1);
}

void test_setLength_GivenMaxValue_SetsLength(){
    int length = 0;
    setLength(99, &length);
    assert(length == 99);
}

void test_setWidth_GivenValue_SetsWidth(){
    int width = 0;
    setWidth(50, &width);
    assert(width == 50);
}

void test_setWidth_GivenMinValue_SetsWidth(){
    int width = 0;
    setWidth(1, &width);
    assert(width == 1);
}

void test_setWidth_GivenMaxValue_SetsWidth(){
    int width = 0;
    setWidth(99, &width);
    assert(width == 99);
}

int main(){
    test_setLength_GivenValue_SetsLength();
    test_setLength_GivenMinValue_SetsLength();
    test_setLength_GivenMaxValue_SetsLength();
    test_setWidth_GivenValue_SetsWidth();
    test_setWidth_GivenMinValue_SetsWidth();
    test_setWidth_GivenMaxValue_SetsWidth();

    printf("Step 2 Task 2 passed\n");

    return 0;
}



