# Sistema de Vendas para Loja de Roupas

**Projeto acadêmico desenvolvido em linguagem C**

## 1. Sobre o projeto

O Sistema de Vendas para Loja de Roupas tem como objetivo auxiliar no gerenciamento das atividades de uma loja do comércio varejista de roupas, envolvendo cadastro de produtos, controle de estoque, registro de vendas, gerenciamento de clientes, funcionários, pagamentos e relatórios.

O projeto possui caráter acadêmico e foi desenvolvido a partir do levantamento e da documentação de requisitos, elaboração de regras de domínio, planejamento do projeto, construção de diagramas de fluxo de dados (DFDs) e definição de casos de teste.

O trabalho também contempla um protótipo de testes em linguagem C, utilizado para representar e verificar algumas regras de negócio do sistema.

## 2. Integrantes do grupo

- Guilherme Farias
- Paula Celidório
- Pedro Roubáder
- Samuel Xavier

## 3. Objetivos

- Levantar e documentar os requisitos funcionais e não funcionais do sistema.
- Representar as regras de funcionamento de uma loja de roupas.
- Elaborar regras de domínio e definir os perfis de acesso.
- Construir diagramas de fluxo de dados (DFDs).
- Desenvolver simulações de regras de negócio em linguagem C.
- Elaborar casos de teste para validar os requisitos levantados.
- Documentar o código com Doxygen.
- Utilizar Git e GitHub para controle de versão e organização dos arquivos.

## 4. Tecnologias e ferramentas utilizadas

| Tecnologia / Ferramenta | Finalidade |
|---|---|
| Linguagem C | Desenvolvimento das simulações de testes |
| Visual Studio Code | Edição do código-fonte |
| GCC | Compilação do programa em C |
| Doxygen | Geração da documentação do código |
| Git | Controle de versão |
| GitHub | Hospedagem do projeto |
| Draw.io | Elaboração dos diagramas de fluxo de dados |
| Microsoft Excel | Organização dos requisitos e casos de teste |
| Windows / PowerShell | Ambiente de desenvolvimento e execução de comandos |

## 5. Requisitos e funcionalidades

O levantamento de requisitos contempla 23 requisitos funcionais, identificados de RF001 a RF023, e 5 requisitos não funcionais, identificados de RNF001 a RNF005.

As principais funcionalidades previstas para o sistema são:

- RF001 — Cadastrar produto.
- RF002 — Consultar e alterar produtos.
- RF003 — Inativar produto.
- RF004 — Registrar venda.
- RF005 — Alertar estoque baixo.
- RF006 — Cadastrar cliente.
- RF007 — Gerar relatório de estoque.
- RF008 — Gerar relatório de vendas.
- RF009 — Gerenciar funcionários e permissões.
- RF010 — Disponibilizar nota fiscal.
- RF011 — Gerenciar variações de produto.
- RF012 — Gerenciar trocas e devoluções.
- RF013 — Registrar formas de pagamento.
- RF014 — Aplicar descontos e promoções.
- RF015 — Abrir e fechar caixa.
- RF016 — Emitir comprovante não fiscal.
- RF017 — Gerenciar códigos de barras.
- RF018 — Validar produto.
- RF019 — Consultar disponibilidade.
- RF020 — Calcular preço de venda.
- RF021 — Calcular tributos da venda.
- RF022 — Gerenciar fornecedores.
- RF023 — Registrar entrada e movimentação de estoque.

Os requisitos não funcionais contemplam aspectos como persistência dos dados, disponibilidade, autenticação e controle de acesso, desempenho e realização de backups.

## 6. Estrutura e organização do projeto

Os arquivos estão organizados em pastas conforme suas finalidades:

- `src/testes.c`: código-fonte em C com as simulações dos 12 testes.
- `Doxyfile`: arquivo de configuração do Doxygen.
- `docs/html/`: documentação HTML gerada pelo Doxygen.
- `documentacao/PMBOK_Loja_de_roupas.webp`: plano de gerenciamento do projeto.
- `documentacao/DFDs/`: conjunto de 23 diagramas de fluxo de dados editáveis.
- `documentacao/planilha_bruno.xlsx`: levantamento de requisitos funcionais, não funcionais, regras de domínio, perfis de acesso e atributos.
- `documentacao/casos_de_teste_loja_roupa.xlsx`: planilha com premissas, casos de teste, cobertura dos requisitos e resumo da execução.

## 7. Testes de software

Foram elaborados 100 casos de teste na planilha do projeto, distribuídos da seguinte maneira:

| Categoria | Quantidade |
|---|---:|
| Casos de teste de requisitos funcionais | 84 |
| Casos de teste de requisitos não funcionais | 16 |
| **Total** | **100** |

Os casos de teste abrangem cenários positivos, negativos, de limite, permissão, integração, persistência, disponibilidade, segurança, desempenho e backup.

A planilha também apresenta a rastreabilidade dos testes em relação aos requisitos, contemplando os 28 requisitos documentados, sem requisitos descobertos sem cobertura.

Além disso, foi desenvolvido um programa em C contendo 12 simulações de regras de negócio, envolvendo vendas, estoque, cadastro de clientes, pagamentos, descontos, caixa e cálculos de valores.

**Importante:** os 100 casos de teste da planilha ainda estão registrados como não executados. As 12 simulações em C são uma atividade separada e não representam a execução integral desses cenários.

## 8. Documentação com Doxygen

O código-fonte possui comentários estruturados para documentar a finalidade do arquivo, a função principal e as situações representadas pelos testes.

Para gerar a documentação, é necessário ter o Doxygen instalado e disponível no PATH.

Na pasta principal do projeto, execute:

```bash
doxygen Doxyfile
```

Após a geração, abra o arquivo:

```text
docs/html/index.html
```

A documentação também pode ser consultada diretamente pelos arquivos HTML presentes no repositório.

## 9. Como executar

Para compilar e executar as simulações em C, é necessário ter o GCC instalado.

1. Faça o download ou clone o repositório.
2. Abra a pasta do projeto no terminal.
3. Compile o arquivo:

```bash
gcc src/testes.c -o testes
```

4. Execute o programa no PowerShell:

```powershell
.\testes.exe
```

No Git Bash, utilize:

```bash
./testes
```

O programa apresenta no terminal os resultados das 12 simulações realizadas.

## 10. Escopo e limitações

O projeto possui caráter acadêmico e contempla o planejamento, levantamento de requisitos, documentação técnica, diagramas, casos de teste e simulações de regras de negócio.

O código em C representa apenas uma parte do escopo, sendo utilizado para demonstrar algumas regras e cálculos do sistema.

As simulações não correspondem a um sistema de vendas completo e integrado. Não há, nessa implementação, uma aplicação com interface de usuário, banco de dados integrado ou persistência real dos registros.

Da mesma forma, os casos de teste documentados na planilha ainda não foram executados, e as funcionalidades previstas nos requisitos representam o escopo planejado para o sistema.

## 11. Considerações finais

O desenvolvimento deste projeto permite aplicar conceitos de engenharia de software, levantamento de requisitos, gerenciamento de projetos, modelagem de processos, programação estruturada, testes de software, documentação e controle de versão.

A proposta é demonstrar o planejamento e a documentação de um sistema de vendas para uma loja de roupas, utilizando ferramentas e práticas estudadas durante a formação acadêmica.

---

## Histórico de desenvolvimento

A documentação deste projeto também é organizada e mantida por meio da branch `documentacao` do Git.