class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int cnt = 1;
        vector<int> ans;
        unordered_map<int,int> mp;

        for(int x : nums){
            mp[x]++;
        }

        for(auto it : mp){
            if(it.second > n/3) 
                ans.push_back(it.first);
        }
        return ans;
    }
};