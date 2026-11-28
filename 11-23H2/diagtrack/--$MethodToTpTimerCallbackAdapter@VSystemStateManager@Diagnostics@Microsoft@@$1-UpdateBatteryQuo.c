/*
 * XREFs of ??$MethodToTpTimerCallbackAdapter@VSystemStateManager@Diagnostics@Microsoft@@$1?UpdateBatteryQuotaExceeded@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801B1D10
 * Callers:
 *     <none>
 * Callees:
 *     ?StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z @ 0x1801824E8 (-StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z.c)
 *     ??$MethodToTpCallbackAdapterInternal@VSystemStateManager@Diagnostics@Microsoft@@$1?UpdateBatteryQuotaExceeded@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVSystemStateManager@23@@Z @ 0x1801B1CF0 (--$MethodToTpCallbackAdapterInternal@VSystemStateManager@Diagnostics@Microsoft@@$1-UpdateBattery.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::SystemStateManager,&private: void Microsoft::Diagnostics::SystemStateManager::UpdateBatteryQuotaExceeded(void)>(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::SystemStateManager *a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::SystemStateManager,&private: void Microsoft::Diagnostics::SystemStateManager::UpdateBatteryQuotaExceeded(void)>(a2);
}
