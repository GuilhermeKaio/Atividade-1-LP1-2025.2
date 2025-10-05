#include "cliente.hh"
#include "contabancaria.hh"
#include <string>
#include <iostream>
#include <stdexcept>

/**
 * @brief Construtor da classe ContaBancaria.
 * @param numero Número da conta.
 * @param titular Cliente titular da conta.
 * @param saldo Saldo inicial da conta (padrão 0).
 *
 */
ContaBancaria::ContaBancaria(int numero, Cliente &titular, double saldo) : titular(titular)
{
    this->numero = numero;
    if (saldo >= 0)
    {
        this->saldo = saldo;
    }
    else
    {
        throw std::invalid_argument("Saldo inicial não pode ser negativo.");
    }
}
/**
 * @brief Deposita um valor na conta.
 * @param valor O valor a ser depositado.
 * @details Adiciona o valor ao saldo da conta se o valor for positivo.
 * Caso contrário, exibe uma mensagem de erro.
 */
void ContaBancaria::depositar(double valor)
{
    if (valor > 0)
    {
        saldo += valor;
        std::cout << "Depósito de R$" << valor << " na conta " << numero << " realizado com sucesso." << std::endl;
    }
    else
    {
        std::cout << "Depósito de R$" << valor << " na conta " << numero << " não realizado. Valor inválido." << std::endl;
    }
}

/**
 * @brief Saca um valor da conta.
 * @param valor O valor a ser sacado.
 * @details Subtrai o valor do saldo da conta se houver saldo suficiente e o valor for positivo.
 * Caso contrário, exibe uma mensagem de erro.
 */
void ContaBancaria::sacar(double valor)
{
    if (valor > 0 && valor <= saldo)
    {
        saldo -= valor;
        std::cout << "Saque de R$" << valor << " da conta " << numero << " realizado com sucesso." << std::endl;
    }
    else
    {
        std::cout << "Saque de R$" << valor << " da conta " << numero << " não realizado. Saldo insuficiente ou valor inválido." << std::endl;
    }
}

/**
 * @brief Exibe o saldo atual da conta.
 * @details Mostra o saldo atual da conta no console
 */
void ContaBancaria::exibirSaldo()
{
    std::cout << "Saldo atual da conta " << numero << ": R$ " << saldo << std::endl;
}

/**
 * @brief Exibe as informações da conta.
 * @details Mostra o nome do titular, CPF, número da conta e saldo atual no console.
 */
void ContaBancaria::exibirInformacoes()
{
    std::cout << "Titular: " << titular.getNome() << ", CPF: " << titular.getCpf() << std::endl;
    std::cout << "Número da Conta: " << numero << ", Saldo: R$ " << saldo << std::endl;
}

/**
 * @brief Transfere um valor para outra conta.
 * @param valor O valor a ser transferido.
 * @param destino A conta de destino para a transferência.
 * @details Subtrai o valor do saldo da conta atual e adiciona à conta de destino se houver saldo suficiente e o valor for positivo.
 * Caso contrário, exibe uma mensagem de erro.
 */
void ContaBancaria::transferir(double valor, ContaBancaria &destino)
{
    if (valor > 0 && valor <= saldo)
    {
        saldo -= valor;
        destino.saldo += valor;
        std::cout << "Transferido: R$" << valor << " da conta " << numero << " para a conta " << destino.numero << std::endl;
    }
    else
    {
        std::cout << "Transferência não realizada. Saldo insuficiente ou valor inválido." << std::endl;
    }
}

/**
 * @brief Transfere um valor dividido igualmente para duas outras contas.
 * @param valor O valor a ser transferido.
 * @param destino1 A primeira conta de destino para a transferência.
 * @param destino2 A segunda conta de destino para a transferência.
 * @details Subtrai o valor do saldo da conta atual e adiciona metade do valor a cada uma das contas de destino se houver saldo suficiente e o valor for positivo.
 * Caso contrário, exibe uma mensagem de erro.
 */
void ContaBancaria::transferir(double valor, ContaBancaria &destino1, ContaBancaria &destino2)
{
    if (valor > 0 && valor <= saldo)
    {
        double metade = valor / 2;
        saldo -= valor;
        destino1.saldo += metade;
        destino2.saldo += metade;
        std::cout << "Transferido: R$" << metade << " para cada conta (" << destino1.numero << " e " << destino2.numero << ") da conta " << numero << std::endl;
    }
    else
    {
        std::cout << "Transferência não realizada. Saldo insuficiente ou valor inválido." << std::endl;
    }
}