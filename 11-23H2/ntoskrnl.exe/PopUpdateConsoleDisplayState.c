/*
 * XREFs of PopUpdateConsoleDisplayState
 * Callers:
 *     NtPowerInformation
 *     PoInitSystem
 *     PopPowerInformationInternal
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopCheckResiliencyScenarios
 *     PopDiagTraceConsoleDisplayState
 *     PopRecordDisplayState
 *     PopReleaseRwLock
 *     PopSetPowerSettingValueAcDc
 *     PopSpoilBatteryEstimate
 *     PopUpdateLastUserInputTime
 *     ZwUpdateWnfStateData
 */

void __fastcall PopUpdateConsoleDisplayState(int a1)
{
  __int64 v2; // rcx
  int Buffer; // [rsp+50h] [rbp+8h] BYREF

  if ( PopConsoleDisplayState != a1 )
  {
    PopConsoleDisplayState = a1;
    PopDiagTraceConsoleDisplayState(a1);
    PopCheckResiliencyScenarios();
    Buffer = PopConsoleDisplayState;
    PopSetPowerSettingValueAcDc(&GUID_CONSOLE_DISPLAY_STATE, 4u, &Buffer);
    PopRecordDisplayState(a1);
    Buffer = PopConsoleDisplayState != 0;
    PopSetPowerSettingValueAcDc(&GUID_MONITOR_POWER_ON, 4u, &Buffer);
    ZwUpdateWnfStateData(&WNF_UBPM_CONSOLE_MONITOR, &Buffer, 4u, 0LL, 0LL, 0, 0);
    PopSpoilBatteryEstimate(0, PopConsoleDisplayState == 0);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemIdleLock);
    PopUpdateLastUserInputTime(v2);
    dword_140C09810 = a1;
    PopReleaseRwLock(&PopSystemIdleLock);
  }
}
