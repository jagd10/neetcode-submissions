class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()){
            return false;
        }
        else{
            unordered_map<char,int> s1;
            for(char c:s){
                s1[c]++;
            }
            unordered_map<char,int> s2;
            for(char c:t){
                s2[c]++;
            }
            if(s1==s2){
                return true;
            }
            return false;
        }
    }
};
