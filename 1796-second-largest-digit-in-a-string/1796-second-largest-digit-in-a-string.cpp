class Solution {
public:
    int secondHighest(string s) {
        set<char> st;
        for(char ch:s){
            if(isdigit(ch)){
                st.insert(ch-'0');
            }else{
                continue;
            }
        }
        if(st.size()>=2 && *(st.rbegin()) > *(++st.rbegin())){
            return *(++st.rbegin());
        }else{
            return -1;
        }
    }
};