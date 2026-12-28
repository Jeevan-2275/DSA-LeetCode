class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
         unordered_set<int> nums1set(nums1.begin(),nums1.end());
        unordered_set<int> ans;
        for(int i=0;i<nums2.size();i++){
             if(nums1set.contains(nums2[i])) ans.insert(nums2[i]);
        }
         return vector<int>(ans.begin(),ans.end());
    }
};