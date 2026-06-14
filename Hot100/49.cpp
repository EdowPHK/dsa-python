#include <vector>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> hashmap = {};

        for (string s : strs){
            string key(26, '0');
            for (char c : s){
                key[c - 'a']++;
            }
            
            hashmap[key].push_back(s);
        }
        vector<vector<string>> ans;
        for (auto p : hashmap){
            ans.push_back(p.second);
        }
        return ans;
    }
};