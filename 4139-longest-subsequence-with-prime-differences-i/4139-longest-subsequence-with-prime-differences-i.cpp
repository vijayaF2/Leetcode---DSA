class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int r=nums.size()/2;
        if(nums.size()%2==0) return r;
        else{
            return r+1;
        }
        
    }
};