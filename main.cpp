#include <iostream>
#include <vector>
#define mat std::vector<std::vector<int>>

// TODO document yourself on std::setw(int n) #include <iomanip>;

mat usr;

void prettyPrintMatrix(mat &matrix);
void getRandomMatrices(mat &m1, mat &m2);
mat multiplyMat(mat &m1, mat &m2);

int main() {
  srand(time(nullptr));
  std::setlocale(LC_ALL, "en_US.UTF-8");
  mat m1;
  mat m2;
  while (true) {
    getRandomMatrices(m1, m2);
    prettyPrintMatrix(m1);
    prettyPrintMatrix(m2);
    mat m3 = multiplyMat(m1, m2);
    for (int i = 0; i < m1.size() * m1.size(); i++) {
      int val = 0;
      int x = i % m1.size();
      int y = i / m1.size();
      std::cout << y + 1 << "," << x + 1 << ":";
      std::cin >> val;
      usr[y][x] = val;
      std::cout << std::endl;
    }
    if (usr == m3) {
      std::cout << "bien joué";
    } else {
      std::cout << "dommage... ta matrice:" << std::endl;
      prettyPrintMatrix(usr);
      std::cout << "correction:" << std::endl;
      prettyPrintMatrix(m3);
    }
  }
  return 0;
}

void prettyPrintMatrix(mat &matrix) {
  for (auto &row : matrix) {
    for (auto &v : row)
      std::cout << v << "|";
    std::cout << std::endl;
  }
  std::cout << std::endl;
}

void getRandomMatrices(mat &m1, mat &m2) {
  int size = rand() % 3 + 2;
  m1 = mat(size, std::vector<int>(size, 0));
  usr = m1;
  m2 = m1;
  for (int i = 0; i < size; i++) {
    for (int j = 0; j < size; j++) {
      m1[i][j] = rand() % 10;
      m2[i][j] = rand() % 10;
    }
  }
}

mat multiplyMat(mat &m1, mat &m2) {
  mat m = m1;
  for (int i = 0; i < m1.size(); i++) {
    for (int j = 0; j < m1.size(); j++) {
      int val = 0;
      for (int k = 0; k < m1.size(); k++)
        val += m1[i][k] * m2[k][j];
      m[i][j] = val;
    }
  }
  return m;
}
