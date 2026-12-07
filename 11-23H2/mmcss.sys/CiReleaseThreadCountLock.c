/*
 * XREFs of CiReleaseThreadCountLock
 * Callers:
 *     CiNdisCleanupThrottle
 * Callees:
 *     <none>
 */

void CiReleaseThreadCountLock()
{
  unk_1C0007118 = 0LL;
  ExReleasePushLockExclusiveEx(&CiThreadCountLock, 0);
}
