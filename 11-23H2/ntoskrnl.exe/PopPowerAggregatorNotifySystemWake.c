/*
 * XREFs of PopPowerAggregatorNotifySystemWake
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

void __fastcall PopPowerAggregatorNotifySystemWake(int a1)
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  dword_140C3ABE4 = a1;
  PopReleaseRwLock(&PopPowerAggregatorLock);
}
