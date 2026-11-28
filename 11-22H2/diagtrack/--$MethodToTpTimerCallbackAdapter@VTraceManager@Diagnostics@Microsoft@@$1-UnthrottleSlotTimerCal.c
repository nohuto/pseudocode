/*
 * XREFs of ??$MethodToTpTimerCallbackAdapter@VTraceManager@Diagnostics@Microsoft@@$1?UnthrottleSlotTimerCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802675E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z @ 0x1801838A8 (-StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z.c)
 *     ??$MethodToTpCallbackAdapterInternal@VTraceManager@Diagnostics@Microsoft@@$1?UnthrottleSlotTimerCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTraceManager@23@@Z @ 0x1802675C4 (--$MethodToTpCallbackAdapterInternal@VTraceManager@Diagnostics@Microsoft@@$1-UnthrottleSlotTimer.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TraceManager,&private: void Microsoft::Diagnostics::TraceManager::UnthrottleSlotTimerCallback(void)>(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::TraceManager *a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::TraceManager,&private: void Microsoft::Diagnostics::TraceManager::UnthrottleSlotTimerCallback(void)>(a2);
}
