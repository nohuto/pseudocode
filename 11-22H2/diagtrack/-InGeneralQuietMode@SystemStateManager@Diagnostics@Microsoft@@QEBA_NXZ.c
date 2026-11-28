/*
 * XREFs of ?InGeneralQuietMode@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D450
 * Callers:
 *     ?CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001CF54 (-CheckTimerExpired@SystemStateManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$cha.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x18001D088 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z @ 0x180158710 (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z.c)
 * Callees:
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D430 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::SystemStateManager::InGeneralQuietMode(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  char v1; // dl
  __int64 v2; // rcx

  if ( *((_BYTE *)this + 370)
    || !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(this)
    && (*(_DWORD *)(v2 + 380) == 1 || *(_BYTE *)(v2 + 374))
    || *(_BYTE *)(v2 + 369) )
  {
    return 1;
  }
  return v1;
}
