/*
 * XREFs of PoEnableCriticalShutdown
 * Callers:
 *     CmCompleteRegistryInitialization
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopCancelIgnoreBatteryStatusChange
 *     PopQueueWorkItem
 *     PopReleaseRwLock
 */

__int64 PoEnableCriticalShutdown()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalStateTransitionContext);
  byte_140C3C7F4 = 1;
  PopReleaseRwLock(&PopThermalStateTransitionContext);
  PopQueueWorkItem((__int64)&PopThermalStateTransitionWorkItem, DelayedWorkQueue);
  return PopCancelIgnoreBatteryStatusChange();
}
