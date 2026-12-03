class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;

        int s_arr[26] = {}, t_arr[26] = {};
        for (char el: s){
            s_arr[el - 'a']++;
        }
        for (char el: t){
            t_arr[el - 'a']++;
        }  

        for (int i=0; i<26; i++){
            if (s_arr[i] != t_arr[i]) return false;
        }

        return true;    
    }
};
