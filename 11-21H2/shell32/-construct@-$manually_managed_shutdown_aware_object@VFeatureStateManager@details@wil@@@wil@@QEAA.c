/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180086320
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001080 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     <none>
 */

BOOL wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  BOOL result; // eax

  wil::details::g_featureStateManager = 0;
  unk_180757928 = 0;
  qword_1807578F0 = (__int64)"WilStaging_02";
  qword_180757930 = 0LL;
  xmmword_1807578F8 = 0LL;
  *(_OWORD *)&stru_180757908.Ptr = 0LL;
  xmmword_180757918 = 0LL;
  InitializeCriticalSectionEx(&stru_180757938, 0, 0);
  xmmword_180757960 = 0LL;
  xmmword_180757970 = 0LL;
  result = InitializeCriticalSectionEx(&stru_180757980, 0, 0);
  qword_1807579E8 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_1807579A8 = 0LL;
  xmmword_1807579B8 = 0LL;
  *(_OWORD *)&xmmword_1807579C8 = 0LL;
  xmmword_1807579D8 = 0LL;
  return result;
}
