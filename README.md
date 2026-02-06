# Análise e Comparação de Algoritmos de Ordenação

Este repositório contém um trabalho acadêmico cujo objetivo é **analisar e comparar o desempenho de diferentes algoritmos de ordenação**, considerando **tempo de execução** e **complexidade computacional**.

Os algoritmos foram implementados em **linguagem C** e testados com diferentes tamanhos de vetores e múltiplas sementes, permitindo uma análise comparativa consistente.

---

## 📌 Algoritmos analisados

- Bubble Sort  
- Insertion Sort  
- Selection Sort  
- Merge Sort  
- Quick Sort  
- Counting Sort  

---

## ⚙️ Metodologia

- Implementação dos algoritmos em **C**
- Testes realizados com **99 tamanhos distintos de vetores**
- Cada tamanho foi testado com **5 sementes diferentes**
- A partir dos arquivos gerados pela execução, **um gráfico foi criado para cada algoritmo**
- Comparação baseada no **tempo de execução** em função do tamanho da entrada

---

## 📊 Resultados e Conclusões

A análise mostrou que:

- Algoritmos baseados em comparação (**Bubble, Insertion e Selection**) apresentaram **um crescimento significativo** conforme o tamanho da entrada aumentava.
- Algoritmos mais eficientes (**Merge Sort, Quick Sort e Counting Sort**) tiveram **desempenho superior**, especialmente para entradas maiores.
- O **Counting Sort** apresentou o **menor tempo de execução**, evidenciando sua eficiência quando aplicado em cenários adequados.

Os resultados reforçam que o desempenho de um algoritmo **não depende apenas de sua complexidade assintótica**, mas também das **características da entrada**.

---

## 🛠️ Tecnologias utilizadas

- Linguagem C
- Compilador GCC
- Ambiente Linux

---

## ▶️ Como executar

```
gcc main.c -o main
./main

```

---

## 📖 Contexto Acadêmico

A realização desse trabalho acadêmico se deu por meio da disciplina de estrutura de dados, no curso de Ciência da Computação na Universidade Federal do Ceará (UFC).

---

## 👤 Autor

**Tiago Liberato**  
Graduando em Ciência da Computação — UFC

---

## 📄 Licença

Este projeto está licenciado sob a **MIT License**.  
Veja o arquivo `LICENSE` para mais detalhes.

