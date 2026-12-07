/*
 * XREFs of PopSetPowerSettingValueAcDc
 * Callers:
 *     NtPowerInformation
 *     PdcPoLidReliabilityUpdateCallback
 *     PdcPoLowPower
 *     PdcPoReportLidState
 *     PopAdaptiveGetConsoleSessionState
 *     PopBatteryApplyCompositeState
 *     PopBatteryWorker
 *     PopErratumUpdateCallback
 *     PopEsPublishState
 *     PopEvaluateGlobalUserStatus
 *     PopMonitorProcessLoop
 *     PopPdcIdleResiliencyCallback
 *     PopPowerInformationInternal
 *     PopScanIdleList
 *     PopSessionWinlogonNotification
 *     PopSetAwayModeStatus
 *     PopUpdateConsoleDisplayState
 *     PopUpdateDiskIdleTimeoutSetting
 *     PopWnfMixedRealityCallback
 *     PopWnfSprActiveSessionChangeCallback
 * Callees:
 *     PopSetPowerSettingValue
 */

__int64 __fastcall PopSetPowerSettingValueAcDc(GUID *a1, unsigned int a2, void *a3)
{
  int v6; // eax
  int v7; // ebp
  int v8; // eax

  v6 = PopSetPowerSettingValue(a1, -1, 0, a2, a3);
  v7 = 0;
  if ( v6 < 0 )
  {
    v7 = v6;
  }
  v8 = PopSetPowerSettingValue(a1, -1, 1, a2, a3);
  if ( v8 < 0 && v7 >= 0 )
  {
    return (unsigned int)v8;
  }
  return (unsigned int)v7;
}
