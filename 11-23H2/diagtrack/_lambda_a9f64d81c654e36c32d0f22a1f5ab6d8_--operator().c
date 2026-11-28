/*
 * XREFs of _lambda_a9f64d81c654e36c32d0f22a1f5ab6d8_::operator() @ 0x1801D5174
 * Callers:
 *     wil::details::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___::_lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___ @ 0x1801D4C84 (wil--details--lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___--_lambda_call__lambda_a9f6.c)
 * Callees:
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180047F10 (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall lambda_a9f64d81c654e36c32d0f22a1f5ab6d8_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( **(_BYTE **)a1 || (v2 = *(_QWORD *)(a1 + 8), *(_BYTE *)(v2 + 611)) )
  {
    Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent(*(Microsoft::Diagnostics::UtcWatchdog **)(a1 + 8));
    v3 = *(_QWORD *)(a1 + 16);
    v2 = *(_QWORD *)(a1 + 8);
    *(_OWORD *)(v2 + 296) = *(_OWORD *)v3;
    *(_OWORD *)(v2 + 312) = *(_OWORD *)(v3 + 16);
    *(_OWORD *)(v2 + 328) = *(_OWORD *)(v3 + 32);
    *(_OWORD *)(v2 + 344) = *(_OWORD *)(v3 + 48);
    *(_OWORD *)(v2 + 360) = *(_OWORD *)(v3 + 64);
    *(_OWORD *)(v2 + 376) = *(_OWORD *)(v3 + 80);
    *(_OWORD *)(v2 + 392) = *(_OWORD *)(v3 + 96);
    *(_QWORD *)(v2 + 408) = *(_QWORD *)(v3 + 112);
  }
  Microsoft::Diagnostics::UtcWatchdog::RearmTimer((Microsoft::Diagnostics::UtcWatchdog *)v2);
}
