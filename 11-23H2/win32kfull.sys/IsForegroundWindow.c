/*
 * XREFs of IsForegroundWindow
 * Callers:
 *     ?IsWindowEligibleForMinimize@CRecalcState@@AEAA_NPEBUtagWND@@@Z
 *     ?xxxTrackingActivateWindow@@YA_NPEAUtagWND@@@Z
 *     _lambda_1a8a671d465f8785bc97c99107a222a3_::_lambda_invoker_cdecl_
 * Callees:
 *     <none>
 */

bool __fastcall IsForegroundWindow(__int64 a1)
{
  return gpqForeground == *(_QWORD *)(*(_QWORD *)(a1 + 16) + 440LL) && *(_QWORD *)(gpqForeground + 128LL) == a1;
}
