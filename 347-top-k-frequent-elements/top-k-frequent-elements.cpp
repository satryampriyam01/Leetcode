class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int,int> amp;
        int n=nums.size();

        for(int i=0;i<n;i++)
        {
            amp[nums[i]]++;
        }

        priority_queue<pair<int,int>> pq;
        pair<int,int> res;
        for(auto i: amp)
        {
            res=make_pair(i.second,i.first);
            pq.emplace(res);
        }

        vector<int> result;
        
        while(k--)
        {
            res=pq.top();
            result.push_back(res.second);
            pq.pop();
        }

        return result;

    }
};