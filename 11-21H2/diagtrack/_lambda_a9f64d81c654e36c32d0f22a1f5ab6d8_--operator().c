/*
 * XREFs of _lambda_a9f64d81c654e36c32d0f22a1f5ab6d8_::operator() @ 0x18005B164
 * Callers:
 *     wil::details::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___::_lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___ @ 0x18014940C (wil--details--lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___--_lambda_call__lambda_a9f6.c)
 * Callees:
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005B204 (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall lambda_a9f64d81c654e36c32d0f22a1f5ab6d8_::operator()(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  if ( **(_BYTE **)a1 || (v3 = *(_QWORD *)(a1 + 8), *(_BYTE *)(v3 + 611)) )
  {
    Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent(*(Microsoft::Diagnostics::UtcWatchdog **)(a1 + 8));
    v2 = *(_QWORD *)(a1 + 16);
    v3 = *(_QWORD *)(a1 + 8);
    *(_OWORD *)(v3 + 296) = *(_OWORD *)v2;
    *(_OWORD *)(v3 + 312) = *(_OWORD *)(v2 + 16);
    *(_OWORD *)(v3 + 328) = *(_OWORD *)(v2 + 32);
    *(_OWORD *)(v3 + 344) = *(_OWORD *)(v2 + 48);
    *(_OWORD *)(v3 + 360) = *(_OWORD *)(v2 + 64);
    *(_OWORD *)(v3 + 376) = *(_OWORD *)(v2 + 80);
    *(_OWORD *)(v3 + 392) = *(_OWORD *)(v2 + 96);
    *(_QWORD *)(v3 + 408) = *(_QWORD *)(v2 + 112);
  }
  Microsoft::Diagnostics::UtcWatchdog::RearmTimer((Microsoft::Diagnostics::UtcWatchdog *)v3);
}
