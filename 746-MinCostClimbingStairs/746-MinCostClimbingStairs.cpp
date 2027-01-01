// Last updated: 02/01/2027, 01:43:19
class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> sum(n , -1);
        sum[0] = cost[0];
        sum[1] = cost[1];
        for(int i = 2 ; i < cost.size() ; i++){
            sum[i] = min(sum[i-2] + cost[i] , cost[i] + sum[i-1]);
        }
        return min(sum[n-2] , sum[n-1]);
    }
};