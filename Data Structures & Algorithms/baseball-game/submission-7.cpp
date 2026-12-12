#include <stack>

class Solution {
public:
    int calPoints(vector<string>& operations) {

        vector<int> record ;     


        
        for(int i = 0; i < operations.size();i++){

            switch (operations[i][0]) {
                    case '+':
                        record.push_back(record[record.size()-1] + record[record.size()-2]);
                        
                        break;
                    case 'D':
                        record.push_back(record[record.size()-1]*2);
                        
                        break;
                    case 'C':
                        record.pop_back();
                        
                        break;
                    
                    default:
                        record.push_back(stoi(operations[i]));
                        
                    
                }
 



        }

        int sum = 0;
        for(int num : record) {

            sum+=num;
        }
        return sum;
    }
};