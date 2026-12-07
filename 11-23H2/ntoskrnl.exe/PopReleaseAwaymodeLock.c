/*
 * XREFs of PopReleaseAwaymodeLock
 * Callers:
 *     PopIssueActionRequest
 *     PopPowerRequestCallbackAwayModeRequired
 * Callees:
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 */

_QWORD *PopReleaseAwaymodeLock()
{
  if ( (struct _KTHREAD *)PopAwaymodeLockExclusiveThread == KeGetCurrentThread() )
  {
    PopAwaymodeLockExclusiveThread = 0LL;
  }
  ExReleasePushLockEx(&PopAwaymodeLock, 0LL);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
