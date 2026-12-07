/*
 * XREFs of PopFxPlatformStateAvailable
 * Callers:
 *     PopPepUpdateIdleStateRefCount
 * Callees:
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 *     PopFxSetDripsBlockedByDeviceActivity
 *     PopIdleWakeNotifyDevicesActive
 *     PopUpdateNonAttributedCpuTimeReference
 *     PpmIdleCsVetoAccountingDeviceUpdate
 */

__int64 __fastcall PopFxPlatformStateAvailable(unsigned int a1, char a2)
{
  __int64 result; // rax

  PpmIdleCsVetoAccountingDeviceUpdate(a1, a2);
  result = PpmPlatformStates;
  if ( a1 == *(_DWORD *)PpmPlatformStates - 1 )
  {
    if ( a2 )
    {
      PopFxSetDripsBlockedByDeviceActivity(0);
      PopIdleWakeNotifyDevicesActive(0);
      PopUpdateNonAttributedCpuTimeReference(0);
      return PopDeepSleepClearDisengageReason(6);
    }
    else
    {
      PopFxSetDripsBlockedByDeviceActivity(1);
      PopIdleWakeNotifyDevicesActive(1u);
      PopUpdateNonAttributedCpuTimeReference(1);
      return PopDeepSleepSetDisengageReason(6);
    }
  }
  return result;
}
