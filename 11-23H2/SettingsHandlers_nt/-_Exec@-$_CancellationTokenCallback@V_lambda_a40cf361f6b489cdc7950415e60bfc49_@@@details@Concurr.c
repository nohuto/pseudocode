/*
 * XREFs of ?_Exec@?$_CancellationTokenCallback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@details@Concurrency@@MEAAXXZ @ 0x1800E7FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_CancellationTokenCallback<_lambda_a40cf361f6b489cdc7950415e60bfc49_>::_Exec(
        __int64 a1)
{
  Concurrency::details::_CancellationTokenState::_Cancel(*(Concurrency::details::_CancellationTokenState **)(a1 + 192));
}
