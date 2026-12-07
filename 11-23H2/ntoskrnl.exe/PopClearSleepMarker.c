/*
 * XREFs of PopClearSleepMarker
 * Callers:
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

void PopClearSleepMarker()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  *(_QWORD *)&PopBsdPowerTransition = 0LL;
  BYTE8(PopBsdPowerTransition) &= 0xFu;
  PopBsdHandleRequest(9);
  PopReleaseRwLock(&PopBsdUpdateLock);
}
