#include<iostream>
#include<unordered_map>
using namespace std;
// memoisation
int climbStairs(int n, unordered_map<int, int> &climbedStairs){
    if(climbedStairs[n] != 0){
        return climbedStairs[n];
    }
    int ans = climbStairs(n - 1, climbedStairs) + climbStairs(n - 2, climbedStairs);
    climbedStairs[n] = ans;
    return ans;
}
int climbStairs(int n) {
    unordered_map<int, int> climbedStairs;
    climbedStairs[0] = 1;
    climbedStairs[1] = 1;
    return climbStairs(n, climbedStairs);
}