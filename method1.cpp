#include<iostream>
using namespace std;

// iterative method or bootom to top
int climbStairs(int n) {
    int * stairsCount = new int [n + 1];
    stairsCount[0] = 1;
    stairsCount[1] = 1;
    for(int i = 2; i <= n; i++){
        stairsCount[i] = stairsCount[i - 1] + stairsCount[i - 2];
    }
    return stairsCount[n];
}