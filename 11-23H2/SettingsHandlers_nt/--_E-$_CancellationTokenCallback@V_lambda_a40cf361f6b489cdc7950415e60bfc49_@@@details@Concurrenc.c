/*
 * XREFs of ??_E?$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1800E7030
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency@@UEAA@XZ @ 0x1800E6814 (--1-$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency.c)
 */

Concurrency::details::_CancellationTokenRegistration *__fastcall Concurrency::details::_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>::`vector deleting destructor'(
        Concurrency::details::_CancellationTokenRegistration *Block,
        char a2)
{
  Concurrency::details::_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>::~_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
