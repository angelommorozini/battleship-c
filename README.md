# ⚓ Batalha Naval em C

Simulação de um tabuleiro de Batalha Naval desenvolvido em C, com posicionamento de navios e habilidades especiais com áreas de efeito.

Projeto desenvolvido como desafio da disciplina de **Programação em C** — ADS, Estácio.

---

## 🗺️ Sobre o projeto

O programa simula um tabuleiro 10x10 de Batalha Naval com:
- Posicionamento de **4 navios** (horizontal, vertical e dois diagonais)
- **3 habilidades especiais** com áreas de efeito distintas (Cone, Cruz e Octaedro)
- Validação de limites e sobreposição entre navios

---

## ♟️ Navios

| Navio | Orientação | Posição inicial |
|-------|-----------|-----------------|
| Navio 1 | Horizontal (→) | Linha 2, Coluna 3 |
| Navio 2 | Vertical (↓) | Linha 5, Coluna 7 |
| Navio 3 | Diagonal ↘ | Linha 0, Coluna 0 |
| Navio 4 | Diagonal ↙ | Linha 0, Coluna 9 |

---

## 💥 Habilidades Especiais

| Habilidade | Formato | Ponto de origem |
|-----------|---------|-----------------|
| Cone | Expande para baixo a partir do topo | (7, 2) |
| Cruz | Linha e coluna centrais | (4, 4) |
| Octaedro | Losango (distância de Manhattan) | (8, 8) |

### Cone
```
0 0 1 0 0
0 1 1 1 0
1 1 1 1 1
```

### Cruz
```
0 0 1 0 0
1 1 1 1 1
0 0 1 0 0
```

### Octaedro
```
0 0 1 0 0
0 1 1 1 0
0 0 1 0 0
```

---

## 🖥️ Saída esperada

```
=== Tabuleiro Batalha Naval ===

3 0 0 0 0 0 0 0 0 3
0 3 0 0 0 0 0 0 3 0
0 0 3 3 3 3 0 3 0 0
0 0 0 0 5 0 0 0 0 0
0 0 5 5 5 5 5 0 0 0
0 0 5 0 5 0 0 3 0 0
0 5 5 5 5 0 0 3 5 0
5 5 5 5 5 0 0 3 5 5
5 5 5 5 5 0 5 5 5 5
5 5 5 5 5 0 0 5 5 5

Legenda: 0=Agua | 3=Navio | 5=Area de efeito
```

---

## 🧠 Conceitos aplicados

- **Matrizes (arrays 2D)** — tabuleiro 10x10 e matrizes de habilidade 5x5
- **Vetores (arrays 1D)** — representação dos navios
- **Loops aninhados** — percorrer e exibir o tabuleiro
- **Condicionais** — validação de limites e construção dinâmica das habilidades
- **Funções** — `aplicarHabilidade()` centraliza a sobreposição da habilidade no tabuleiro
- **Distância de Manhattan** — usada para calcular o formato do Octaedro

---

## ▶️ Como executar

**Pré-requisito:** GCC instalado

```bash
# Compilar
gcc game.c -o game

# Executar
./game
```

---

## 📁 Estrutura

```
📦 batalha-naval-c
 ┣ 📄 game.c      # Código fonte principal
 ┗ 📄 README.md
```

---

## 🏆 Níveis concluídos

- [x] Nível Novato — Tabuleiro e navios horizontal/vertical
- [x] Nível Aventureiro — Navios diagonais
- [x] Nível Mestre — Habilidades especiais com áreas de efeito

---

## 👤 Autor

**Angelo Morozini**  
ADS — 1º Semestre | Estácio  
Mogi das Cruzes, SP