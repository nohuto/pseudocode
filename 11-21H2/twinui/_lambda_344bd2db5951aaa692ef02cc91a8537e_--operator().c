/*
 * XREFs of _lambda_344bd2db5951aaa692ef02cc91a8537e_::operator() @ 0x1802F0458
 * Callers:
 *     wil::details::ScopeExitFn__lambda_344bd2db5951aaa692ef02cc91a8537e___::_ScopeExitFn__lambda_344bd2db5951aaa692ef02cc91a8537e___ @ 0x1802F0374 (wil--details--ScopeExitFn__lambda_344bd2db5951aaa692ef02cc91a8537e___--_ScopeExitFn__lambda_344b.c)
 *     _lambda_a88e75b83792af2e6f860c1781048b08_::operator() @ 0x1802F0554 (_lambda_a88e75b83792af2e6f860c1781048b08_--operator().c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802F10BC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil.c)
 *     ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ @ 0x1802F1304 (-s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ.c)
 */

void __fastcall lambda_344bd2db5951aaa692ef02cc91a8537e_::operator()(unsigned __int16 *a1, __int64 a2)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
    a2);
  if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && !UnregisterHotKey(0LL, *a1) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x10C,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v3);
}
