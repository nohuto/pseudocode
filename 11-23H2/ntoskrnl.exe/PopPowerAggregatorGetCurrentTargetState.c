/*
 * XREFs of PopPowerAggregatorGetCurrentTargetState
 * Callers:
 *     PopAdaptiveGetSystemInitiatedRebootTargetState
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

void __fastcall PopPowerAggregatorGetCurrentTargetState(__int64 a1)
{
  __int128 v2; // xmm1
  __int64 v3; // xmm0_8

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  v2 = xmmword_140C3AAE0;
  *(_OWORD *)a1 = xmmword_140C3AAD0;
  v3 = qword_140C3AAF0;
  *(_OWORD *)(a1 + 16) = v2;
  *(_QWORD *)(a1 + 32) = v3;
  PopReleaseRwLock(&PopPowerAggregatorLock);
}
