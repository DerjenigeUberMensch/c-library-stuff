std::vector<std::string> readFile(std::string file){
    std::string lineData;
    std::vector<std::string> readData = {};
    std::ifstream fileData(file);
    while (getline (fileData, lineData)) {
        readData.push_back(lineData);
        //std::cout <<  lineData << std::endl;
    }
    return readData;

}
std::string removeSpecialCharacters(std::string line) {
    std::string line;
    std::string temp = "";
    for (int i = 0; i < line.size(); ++i) {
        if ((line[i] >= 'a' && line[i] <= 'z') || (line[i] >= 'A' && line[i] <= 'Z')) {
            temp = temp + line[i];
        }
    }
    line = temp;
    return line;
}

std::string stringToLowerCase(std::string strinInput){
    std::transform(strinInput.begin(), strinInput.end(), strinInput.begin(), [](unsigned char c){ return std::tolower(c); });
}
void writeToFile(std::string file, std::string data){
    std::ofstream writeFile(file);
    writeFile << data;
    writeFile.close();
}

int readVector(std::vector<std::string> vectorType){
    for(int i = 0; i < vectorType.size();++i){
        std::cout << vectorType[i] << std::endl;
    }
    return 0;
}
int rng(int MAX_RANGE){
    //return random num.
    srand(time(NULL));
    int random_num = rand() % MAX_RANGE;
    return random_num;
}