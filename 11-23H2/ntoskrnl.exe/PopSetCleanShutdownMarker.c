/*
 * XREFs of PopSetCleanShutdownMarker
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

void PopSetCleanShutdownMarker()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  BYTE8(PopBsdPowerTransition) &= ~1u;
  PopBsdHandleRequest(9);
  PopReleaseRwLock(&PopBsdUpdateLock);
}
