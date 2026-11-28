/*
 * XREFs of wil::details::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___::_lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___ @ 0x1801D4C84
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180104600 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_1_::dtor$0 @ 0x18034FB25 (_Microsoft--Diagnostics--UtcWatchdog--OnTimerExpire_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_a9f64d81c654e36c32d0f22a1f5ab6d8_::operator() @ 0x1801D5174 (_lambda_a9f64d81c654e36c32d0f22a1f5ab6d8_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___::_lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___(
        __int64 a1)
{
  __int64 result; // rax

  result = *(unsigned __int8 *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_a9f64d81c654e36c32d0f22a1f5ab6d8_::operator()(a1);
  }
  return result;
}
