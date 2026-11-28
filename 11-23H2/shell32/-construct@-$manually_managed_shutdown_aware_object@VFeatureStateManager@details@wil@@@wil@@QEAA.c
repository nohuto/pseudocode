/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18008E230
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180002DA0 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     <none>
 */

BOOL wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  BOOL result; // eax

  wil::details::g_featureStateManager = 0;
  word_1808269D0 = 0;
  qword_180826998 = (__int64)"WilStaging_02";
  xmmword_1808269A0 = 0LL;
  *(_OWORD *)&stru_1808269B0.Ptr = 0LL;
  xmmword_1808269C0 = 0LL;
  InitializeCriticalSectionEx(&stru_1808269D8, 0, 0);
  qword_180826A20 = 0LL;
  xmmword_180826A00 = 0LL;
  xmmword_180826A10 = 0LL;
  result = InitializeCriticalSectionEx(&stru_180826A28, 0, 0);
  qword_180826A90 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_180826A50 = 0LL;
  xmmword_180826A60 = 0LL;
  xmmword_180826A70 = 0LL;
  *(_OWORD *)&Destination = 0LL;
  return result;
}
