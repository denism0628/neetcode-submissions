class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> string_set;
        int l=0;
        int lg=0;
        for(int i=0;i<s.size();i++){
            while(string_set.find(s[i])!=string_set.end()){
                string_set.erase(s[l]);
                l++;
            }
            string_set.insert(s[i]);
            lg=max(lg,i-l+1);
        }
        return lg;
    }
};
