/*
 * XREFs of ?UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B66BC
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VSystemStateManager@Diagnostics@Microsoft@@$1?UpdateBatteryQuotaExceeded@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVSystemStateManager@23@@Z @ 0x1801B1CF0 (--$MethodToTpCallbackAdapterInternal@VSystemStateManager@Diagnostics@Microsoft@@$1-UpdateBattery.c)
 * Callees:
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801B4DC4 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::UpdateBatteryQuotaExceeded(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  const char *v1; // r9
  Microsoft::Diagnostics::SystemStateManager *v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v2 = this;
    *((_BYTE *)this + 374) = Microsoft::Diagnostics::SystemStateManager::CalculateBatteryQuotaExceeded(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4C2,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v1);
    v2 = this;
  }
  Microsoft::Diagnostics::SystemStateManager::SetBatteryQuotaTimer(v2);
}
