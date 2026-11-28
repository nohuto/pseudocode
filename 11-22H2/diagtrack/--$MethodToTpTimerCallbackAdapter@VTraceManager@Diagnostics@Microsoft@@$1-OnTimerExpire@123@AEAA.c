/*
 * XREFs of ??$MethodToTpTimerCallbackAdapter@VTraceManager@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180072E60
 * Callers:
 *     <none>
 * Callees:
 *     ??$MethodToTpCallbackAdapterInternal@VTraceManager@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTraceManager@23@@Z @ 0x180072E7C (--$MethodToTpCallbackAdapterInternal@VTraceManager@Diagnostics@Microsoft@@$1-OnTimerExpire@123@A.c)
 *     ?StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z @ 0x1801838A8 (-StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TraceManager,&private: void Microsoft::Diagnostics::TraceManager::OnTimerExpire(void)>(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::TraceManager,&private: void Microsoft::Diagnostics::TraceManager::OnTimerExpire(void)>(a2);
}
