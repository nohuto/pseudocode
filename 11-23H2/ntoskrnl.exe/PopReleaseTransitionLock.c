/*
 * XREFs of PopReleaseTransitionLock
 * Callers:
 *     NtPowerInformation
 *     PoInitHiberServices
 *     PopDirectedDripsReleaseTransitionLock
 *     PopNotifyPolicyDevice
 *     PopPowerInformationInternal
 *     PopUnlockAfterSleepWorker
 *     PopWnfHibernatePolicyCallback
 * Callees:
 *     KeSetEvent
 *     PopDirectedDripsNotify
 */

char __fastcall PopReleaseTransitionLock(int a1)
{
  char result; // al

  PopTransitionLockOwnerThread = 0LL;
  PopTransitionLockAcquireReason = 0;
  result = KeSetEvent(&PopTransitionLock, 0, 0);
  if ( a1 != 7 )
  {
    return PopDirectedDripsNotify(9, 0LL);
  }
  return result;
}
