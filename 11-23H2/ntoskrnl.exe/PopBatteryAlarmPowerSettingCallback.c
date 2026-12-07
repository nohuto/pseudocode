/*
 * XREFs of PopBatteryAlarmPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopBatteryUpdateAlarms
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopBatteryAlarmPowerSettingCallback(
        LPCGUID SettingGuid,
        PVOID Value,
        ULONG ValueLength,
        PVOID Context)
{
  unsigned int v4; // ebx
  unsigned int updated; // ebx

  v4 = (unsigned int)Context;
  PopAcquirePolicyLock();
  updated = PopBatteryUpdateAlarms(0, v4);
  PopReleasePolicyLock();
  return updated;
}
