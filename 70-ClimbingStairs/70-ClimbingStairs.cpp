// Last updated: 01/01/2027, 21:10:37
class Solution {
public:
    int counter(int n , vector<int>& stairMap){
        if(stairMap[n] != -1){
            return stairMap[n];
        }
        return stairMap[n] = counter(n-1 , stairMap) + counter(n-2 , stairMap);
    }

    int climbStairs(int n) {
        vector<int> stairMap(n + 1 , -1);
        stairMap[0] = 1;
        stairMap[1] = 1;
        if(n > 1){
            counter(n , stairMap);
        }
        return stairMap[n];
    }
};