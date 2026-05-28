#include <bits/stdc++.h>
using namespace std;
class Solution{
public :
int t[1003][1003];
int helper(vector<int>& val,vector<int>& wt, int W, int n ){
    if(W == 0 || n == -1)return 0;
    if(t[n][W] != -1)return t[n][W];
    if(wt[n] <= W){
        return t[n][W] = max(val[n]+ helper(val,wt,W- wt[n], n-1) , helper(val,wt,W,n-1));
    }
    else {
        return t[n][W] =  helper(val,wt,W,n-1);
    }
}
int knapsack(vector<int>& val,vector<int>& wt, int W){
    int n = val.size()-1;
    memset(t,-1,sizeof(t));
    return helper(val,wt,W,n);
}
};