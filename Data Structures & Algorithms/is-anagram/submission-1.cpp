class Solution {
public:
    bool isAnagram(string s, string t) {
        int m = s.size(),n = t.size();

        if(m!=n) return false;
        unordered_map<char,int>mpp;
        for(int i=0;i<n;i++){
            mpp[s[i]]++;
            mpp[t[i]]--;
        }
        for(auto it : mpp) {
            if(it.second != 0) return false;
        }
        return true;
    }
};
