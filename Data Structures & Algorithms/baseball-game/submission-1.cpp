#include <stack>

class Solution {
public:
    int calPoints(vector<string>& operations) {

        vector<int> record ;     


        
        for(int i = 0; i < operations.size();i++){

            try {
                
                int num = stoi(operations[i]);
                record.push_back(num);
                


            }

            catch (const invalid_argument& e) {

                switch (operations[i][0]) {
                    case '+':
                        record.push_back(record[record.size()-1] + record[record.size()-2]);
                        
                        break;
                    case 'D':
                        record.push_back(record[record.size()-1]*2);
                        
                        break;
                    case 'C':
                        record.pop_back();
                        
                    
                }

            }   



        }

        int sum = 0;
        for(int num : record) {

            sum+=num;
        }
        return sum;
    }
};