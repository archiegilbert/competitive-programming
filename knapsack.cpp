#include <vector>
#include <algorithm>
using namespace std;
int knapsack(vector<int>& w, vector<int>& v, int cap) {
    int n = w.size();
    vector<int> dp(cap + 1, 0);
    for (int i = 0; i < n; i++)
        for (int c = cap; c >= w[i]; c--)
            dp[c] = max(dp[c], dp[c - w[i]] + v[i]);
    return dp[cap];
}
