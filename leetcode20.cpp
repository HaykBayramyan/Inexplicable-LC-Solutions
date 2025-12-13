class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(char c : s){
            if(((c & 2) >> 1) ^ (c & 1) == 0){
                st.push(c);
            }else{
                if(st.empty()){
                    return false;
                }
                if(abs(c - st.top()) > 2){
                    return false;
                }else{
                    st.pop();
                }
            }
        }
        return st.empty();
    }
};
