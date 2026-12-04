class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> hashmap;
        for (int i=0; i<nums.size(); i++){
            if (hashmap.find(nums[i]) != hashmap.end())
                return {hashmap[nums[i]], i};
            hashmap.emplace(std::make_pair(target-nums[i], i));
        } 
        return vector<int> {};    
    }
};