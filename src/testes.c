/**
 * @file testes.c
 * @brief Programa com 12 testes de lógica de um sistema de vendas.
 *
 * Este arquivo reúne testes relacionados a vendas, estoque,
 * cadastro de clientes, pagamentos, descontos e fechamento de caixa.
 *
 * Cada teste executa uma situação e verifica se o resultado
 * obtido corresponde ao resultado esperado.
 *
 * 
 * 
 * Este arquivo reúne simulações de testes de regras de negócio
 * do sistema de vendas, desenvolvidas em linguagem C.
 * 
 * @note Os testes simulam regras utilizando variáveis e
 * estruturas condicionais.
 */
#include <stdio.h>

/**
 * @brief Executa os 12 testes de lógica do projeto.
 *
 * Inicializa as variáveis utilizadas em cada teste,
 * executa as situações propostas e compara os resultados
 * obtidos com os resultados esperados.
 *
 *  * Ao final, apresenta a quantidade de testes aprovados.
 *
 * @par Teste 1 - CT-RF004-01: Registrar venda simples
 * Verifica se a venda de 2 camisetas, com estoque inicial de
 * 10 unidades, gera o total de R$ 119,80 e reduz o estoque
 * para 8 unidades.
 *
 * @par Teste 2 - CT-RF004-03: Venda maior que o estoque
 * Verifica se uma tentativa de vender 5 unidades, quando
 * existem apenas 3 em estoque, é bloqueada sem alterar
 * a quantidade disponível.
 * 
 * @par Teste 3 - CT-RF004-04: Vender todo o estoque
 * Verifica a venda das 3 unidades disponíveis, o estoque final
 * igual a zero e a ativação do alerta de estoque mínimo.
 * 
 * @par Teste 4 - CT-RF005-01: Alerta de estoque baixo
 * Verifica se a redução do estoque de 6 para 5 unidades
 * ativa o alerta ao atingir a quantidade mínima configurada.
 * 
 * @par Teste 5 - CT-RF006-03: CPF inválido
 * Verifica se o CPF 111.111.111-11 é rejeitado por conter
 * números repetidos.
 * Esta simulação não valida os dígitos verificadores oficiais.
 * 
 * @par Teste 6 - CT-RF013-01: Pagamento em dinheiro com troco
 * Verifica o cálculo do troco em uma venda de R$ 119,80
 * paga com R$ 150,00.
 * O resultado esperado é R$ 30,20.
 * 
 * @par Teste 7 - CT-RF013-03: Parcelamento no cartão de crédito
 * Verifica a divisão de R$ 119,80 em três parcelas.
 * O resultado esperado é R$ 39,93 + R$ 39,93 + R$ 39,94,
 * distribuindo o centavo restante na última parcela.
 * 
 * @par Teste 8 - CT-RF014-04: Desconto acima do limite sem gerente
 * Verifica se um desconto de 20%, acima do limite permitido
 * de 10%, é bloqueado quando não existe autorização do gerente.
 * O valor da venda deve permanecer em R$ 200,00.
 * 
 * @par Teste 9 - CT-RF015-04: Fechar caixa com divergência
 * Verifica o cálculo do saldo esperado de R$ 199,80 e a
 * diferença de -R$ 10,00 em relação ao valor contado
 * pelo funcionário no fechamento do caixa.
 * 
 * @par Teste 10 - CT-RF020-01: Calcular preço com margem de lucro
 * Verifica o cálculo do preço de venda de um produto com
 * custo de R$ 40,00 e margem de lucro de 50%.
 * O resultado esperado é R$ 60,00.
 * 
 * @par Teste 11 - CT-RF021-02: Aplicar desconto e imposto
 * Verifica o cálculo de uma venda de R$ 200,00 com desconto
 * de R$ 20,00 e aplicação de imposto de 10%.
 * O resultado final esperado é R$ 198,00.
 * 
 * @par Teste 12 - CT-RF023-05: Remoção maior que o estoque
 * Verifica se uma tentativa de remover 6 unidades, quando
 * existem apenas 4 em estoque, é bloqueada.
 * A quantidade disponível deve permanecer em 4 unidades.
 * 
 * 
 * 
 * 
 * 
 * 
 * 
 * @return 0 quando o programa termina normalmente.
 */
int main() {
    int estoque, estoque_minimo, qtd, vendeu, alerta;
    int centavos, parcela, ultima;
    int desconto_aplicado, gerente, cpf_valido, iguais, i;
    int passou = 0;   // conta quantos testes deram certo
    double total, pago, troco;
    double valor, percentual, tributo, valor_final;
    double esperado, contado, diferenca;
    double custo, margem, preco_venda;
    char cpf[15] = "111.111.111-11";

    printf("===== TESTES =====\n\n");


    // ------------------------------------------------------
    // TESTE 1 - CT-RF004-01 (Registrar venda simples)
    // O que testa: vender 2 camisetas de R$ 59,90 com estoque 10
    // Esperado: total = R$ 119,80 e estoque passa de 10 pra 8
    // ------------------------------------------------------
    printf("Teste 1 - CT-RF004-01 - venda simples\n");

    estoque = 10;
    qtd = 2;
    vendeu = 0;

    if (qtd <= estoque) {
        estoque = estoque - qtd;
        vendeu = 1;
    }
    total = 59.90 * qtd;

    printf("Total: %.2f | Estoque agora: %d\n", total, estoque);

    // comparei com faixa porque double as vezes fica 119.7999999
    if (vendeu == 1 && total > 119.79 && total < 119.81 && estoque == 8) {
        printf("PASSOU\n\n");
        passou = passou + 1;
    } else {
        printf("FALHOU\n\n");
    }


    // ------------------------------------------------------
    // TESTE 2 - CT-RF004-03 (Venda maior que o estoque)
    // O que testa: estoque 3 e o cliente quer 5
    // Esperado: venda bloqueada e estoque continua 3
    // ------------------------------------------------------
    printf("Teste 2 - CT-RF004-03 - venda maior que o estoque\n");

    estoque = 3;
    qtd = 5;
    vendeu = 0;

    if (qtd <= estoque) {
        estoque = estoque - qtd;
        vendeu = 1;
    }

    printf("Vendeu: %d | Estoque agora: %d\n", vendeu, estoque);

    if (vendeu == 0 && estoque == 3) {
        printf("PASSOU\n\n");
        passou = passou + 1;
    } else {
        printf("FALHOU\n\n");
    }


    // ------------------------------------------------------
    // TESTE 3 - CT-RF004-04 (Vender todo o estoque)
    // O que testa: estoque 3, minimo 1 e vende 3 de uma vez
    // Esperado: venda confirmada, estoque = 0 (nunca negativo) e gera alerta
    // ------------------------------------------------------
    printf("Teste 3 - CT-RF004-04 - vender todo o estoque\n");

    estoque = 3;
    estoque_minimo = 1;
    qtd = 3;
    vendeu = 0;
    alerta = 0;

    if (qtd <= estoque) {
        estoque = estoque - qtd;
        vendeu = 1;
    }
    if (estoque <= estoque_minimo) {
        alerta = 1;
    }

    printf("Estoque agora: %d | Alerta: %d\n", estoque, alerta);

    if (vendeu == 1 && estoque == 0 && alerta == 1) {
        printf("PASSOU\n\n");
        passou = passou + 1;
    } else {
        printf("FALHOU\n\n");
    }


    // ------------------------------------------------------
    // TESTE 4 - CT-RF005-01 (Alerta de estoque baixo)
    // O que testa: estoque 6, minimo 5, vende 1 unidade
    // Esperado: estoque vira 5 (igual ao minimo) e gera o alerta
    // ------------------------------------------------------
    printf("Teste 4 - CT-RF005-01 - alerta de estoque baixo\n");

    estoque = 6;
    estoque_minimo = 5;
    qtd = 1;
    alerta = 0;

    estoque = estoque - qtd;
    if (estoque <= estoque_minimo) {
        alerta = 1;
    }

    printf("Estoque agora: %d | Alerta: %d\n", estoque, alerta);

    if (estoque == 5 && alerta == 1) {
        printf("PASSOU\n\n");
        passou = passou + 1;
    } else {
        printf("FALHOU\n\n");
    }


    // ------------------------------------------------------
    // TESTE 5 - CT-RF006-03 (CPF invalido no cadastro de cliente)
    // O que testa: cadastrar cliente com o CPF 111.111.111-11
    // Esperado: sistema nao aceita, diz que o CPF eh invalido
    // Obs: aqui eu so conferi se todos os numeros sao iguais,
    // nao fiz a conta dos digitos verificadores
    // ------------------------------------------------------
    printf("Teste 5 - CT-RF006-03 - CPF invalido\n");

    cpf_valido = 1;
    iguais = 1;

    for (i = 0; i < 14; i++) {
        // ignora o ponto e o traco
        if (cpf[i] != '.' && cpf[i] != '-') {
            if (cpf[i] != cpf[0]) {
                iguais = 0;
            }
        }
    }
    if (iguais == 1) {
        cpf_valido = 0;
    }

    printf("CPF: %s | CPF valido: %d\n", cpf, cpf_valido);

    if (cpf_valido == 0) {
        printf("PASSOU\n\n");
        passou = passou + 1;
    } else {
        printf("FALHOU\n\n");
    }


    // ------------------------------------------------------
    // TESTE 6 - CT-RF013-01 (Pagamento em dinheiro com troco)
    // O que testa: venda de R$ 119,80 e o cliente paga R$ 150,00
    // Esperado: troco = R$ 30,20
    // ------------------------------------------------------
    printf("Teste 6 - CT-RF013-01 - troco\n");

    total = 119.80;
    pago = 150.00;
    troco = pago - total;

    printf("Troco: %.2f\n", troco);

    if (troco > 30.19 && troco < 30.21) {
        printf("PASSOU\n\n");
        passou = passou + 1;
    } else {
        printf("FALHOU\n\n");
    }


    // ------------------------------------------------------
    // TESTE 7 - CT-RF013-03 (Parcelamento no cartao de credito)
    // O que testa: venda de R$ 119,80 dividida em 3 parcelas
    // Esperado: 39,93 + 39,93 + 39,94 (a ultima fica com o centavo que sobra)
    // Obs: fiz em centavos (11980) pra nao dar problema com virgula
    // ------------------------------------------------------
    printf("Teste 7 - CT-RF013-03 - parcelamento em 3x\n");

    centavos = 11980;
    parcela = centavos / 3;
    ultima = centavos - parcela * 2;

    printf("Parcelas: %.2f + %.2f + %.2f\n", parcela / 100.0, parcela / 100.0, ultima / 100.0);

    if (parcela == 3993 && ultima == 3994 && parcela * 2 + ultima == 11980) {
        printf("PASSOU\n\n");
        passou = passou + 1;
    } else {
        printf("FALHOU\n\n");
    }


    // ------------------------------------------------------
    // TESTE 8 - CT-RF014-04 (Desconto acima do limite sem gerente)
    // O que testa: venda de R$ 200,00 e o vendedor tenta dar 20%
    // (o limite do vendedor eh 10%)
    // Esperado: desconto NAO eh aplicado e o valor continua R$ 200,00
    // ------------------------------------------------------
    printf("Teste 8 - CT-RF014-04 - desconto sem autorizacao\n");

    valor = 200.00;
    percentual = 20;
    desconto_aplicado = 0;

    gerente = 0;   // 0 = gerente NAO autorizou (se colocar 1 o desconto passa)

    if (percentual > 10 && gerente == 0) {
        desconto_aplicado = 0;   // bloqueado
    } else {
        valor = valor - valor * percentual / 100;
        desconto_aplicado = 1;
    }

    printf("Desconto aplicado: %d | Valor da venda: %.2f\n", desconto_aplicado, valor);

    if (desconto_aplicado == 0 && valor > 199.99 && valor < 200.01) {
        printf("PASSOU\n\n");
        passou = passou + 1;
    } else {
        printf("FALHOU\n\n");
    }


    // ------------------------------------------------------
    // TESTE 9 - CT-RF015-04 (Fechar caixa com divergencia)
    // O que testa: saldo inicial 100 + vendas em dinheiro 119,80
    // - sangria 50 + suprimento 30. O funcionario contou R$ 189,80
    // Esperado: saldo esperado 199,80 e divergencia de -R$ 10,00
    // ------------------------------------------------------
    printf("Teste 9 - CT-RF015-04 - divergencia no caixa\n");

    esperado = 100.00 + 119.80 - 50.00 + 30.00;
    contado = 189.80;
    diferenca = contado - esperado;

    printf("Esperado: %.2f | Contado: %.2f | Diferenca: %.2f\n", esperado, contado, diferenca);

    if (esperado > 199.79 && esperado < 199.81 && diferenca > -10.01 && diferenca < -9.99) {
        printf("PASSOU\n\n");
        passou = passou + 1;
    } else {
        printf("FALHOU\n\n");
    }


    // ------------------------------------------------------
    // TESTE 10 - CT-RF020-01 (Calcular preco de venda)
    // O que testa: custo R$ 40,00 com margem de 50%
    // Esperado: preco de venda = R$ 60,00 (40 x 1,50)
    // ------------------------------------------------------
    printf("Teste 10 - CT-RF020-01 - preco com margem\n");

    custo = 40.00;
    margem = 50;
    preco_venda = custo * (1 + margem / 100);

    printf("Preco de venda: %.2f\n", preco_venda);

    if (preco_venda > 59.99 && preco_venda < 60.01) {
        printf("PASSOU\n\n");
        passou = passou + 1;
    } else {
        printf("FALHOU\n\n");
    }


    // ------------------------------------------------------
    // TESTE 11 - CT-RF021-02 (Tributos depois do desconto)
    // O que testa: venda de R$ 200,00, desconto de R$ 20,00 e aliquota de 10%
    // Esperado: tributo = R$ 18,00 e valor final = R$ 198,00
    // ------------------------------------------------------
    printf("Teste 11 - CT-RF021-02 - tributo depois do desconto\n");

    valor = 200.00 - 20.00;
    tributo = valor * 10 / 100;
    valor_final = valor + tributo;

    printf("Tributo: %.2f | Valor final: %.2f\n", tributo, valor_final);

    if (tributo > 17.99 && tributo < 18.01 && valor_final > 197.99 && valor_final < 198.01) {
        printf("PASSOU\n\n");
        passou = passou + 1;
    } else {
        printf("FALHOU\n\n");
    }


    // ------------------------------------------------------
    // TESTE 12 - CT-RF023-05 (Saida manual maior que o saldo)
    // O que testa: estoque 4 e o estoquista tenta tirar 6 (motivo "Teste")
    // Esperado: sistema bloqueia e o estoque continua 4 (nunca negativo)
    // ------------------------------------------------------
    printf("Teste 12 - CT-RF023-05 - saida maior que o saldo\n");

    estoque = 4;
    qtd = 6;
    vendeu = 0;

    if (qtd <= estoque) {
        estoque = estoque - qtd;
        vendeu = 1;
    }

    printf("Saida feita: %d | Estoque agora: %d\n", vendeu, estoque);

    if (vendeu == 0 && estoque == 4) {
        printf("PASSOU\n\n");
        passou = passou + 1;
    } else {
        printf("FALHOU\n\n");
    }


    // resultado final
    printf("===== Passaram %d de 12 testes =====\n", passou);

    return 0;
}