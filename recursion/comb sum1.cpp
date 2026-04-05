// Problem: Combination Sum
// LeetCode #: 39
//recursion
//O(2^n * n) sc O(n) n can be t as mostly will not go for n 
class Solution {
public:
    void combsum(int i,int sum,vector<int>&ds,vector<int>& candidates, int target,vector<vector<int>>&ans){
        if(i==candidates.size()){
            return;
        }
        if(sum==target){
            ans.push_back(ds);
            return;
        }
        if(sum>target){
            return;
        }
        ds.push_back(candidates[i]);
        combsum(i,sum+candidates[i],ds,candidates,target,ans);//take i
        ds.pop_back();
        combsum(i+1,sum,ds,candidates,target,ans);//not take i+1




    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int>ds;
        vector<vector<int>> ans;
        combsum(0,0,ds,candidates,target,ans);
        return ans;

    }
};
