/*
 * XREFs of ??$MethodToTpTimerCallbackAdapter@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1?ActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18026C2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z @ 0x1801824E8 (-StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z.c)
 *     ??$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1?ActionTimerExpired@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTimeTravelDebuggingManager@23@@Z @ 0x18026C290 (--$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1-Actio.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TimeTravelDebuggingManager,&private: void Microsoft::Diagnostics::TimeTravelDebuggingManager::ActionTimerExpired(void)>(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::TimeTravelDebuggingManager *a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::TimeTravelDebuggingManager,&private: void Microsoft::Diagnostics::TimeTravelDebuggingManager::ActionTimerExpired(void)>(a2);
}
