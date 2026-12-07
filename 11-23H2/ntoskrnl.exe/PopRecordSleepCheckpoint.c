/*
 * XREFs of PopRecordSleepCheckpoint
 * Callers:
 *     PopCheckpointSystemSleep
 *     PopCheckShutdownMarker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

void __fastcall PopRecordSleepCheckpoint(char a1)
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  BYTE2(PopBsdPowerTransitionExtension) = a1;
  PopBsdHandleRequest(10);
  PopReleaseRwLock(&PopBsdUpdateLock);
}
