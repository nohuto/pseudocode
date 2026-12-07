/*
 * XREFs of PopPowerAggregatorHandleIntent
 * Callers:
 *     PopDirectedDripsInitializeBroadcast
 *     PopTriggerMonitorPowerEvent
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorHandleIntentUnsafe
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorHandleIntent(unsigned int a1, _DWORD *a2, unsigned int a3, unsigned int a4)
{
  unsigned int v8; // ebx

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  v8 = PopPowerAggregatorHandleIntentUnsafe(a1, a2, a3, a4);
  PopReleaseRwLock(&PopPowerAggregatorLock);
  return v8;
}
