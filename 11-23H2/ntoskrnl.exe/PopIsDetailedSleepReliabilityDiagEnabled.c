/*
 * XREFs of PopIsDetailedSleepReliabilityDiagEnabled
 * Callers:
 *     PopEnableSystemSleepCheckpoint
 *     PopTransitionSystemPowerStateEx
 *     PopUpdatePowerActionWatchdogTimeouts
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     PopReleaseRwLock
 */

char PopIsDetailedSleepReliabilityDiagEnabled()
{
  struct _KTHREAD *CurrentThread; // rax
  char v1; // bl

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&PopSleepReliabilityDiagLock, 0);
  v1 = PopSleepReliabilityDetailedDiagEnabled;
  PopReleaseRwLock(&PopSleepReliabilityDiagLock);
  return v1;
}
