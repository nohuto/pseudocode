/*
 * XREFs of PopIsLockConsoleTimeoutActive
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     PopAcquireAdaptiveLock
 *     PopReleaseAdaptiveLock
 */

char PopIsLockConsoleTimeoutActive()
{
  char v0; // bl

  v0 = 1;
  PopAcquireAdaptiveLock(1);
  if ( !byte_140C39DC1 || byte_140C39DC2 || dword_140C39DD8 == -1 )
  {
    v0 = 0;
  }
  PopReleaseAdaptiveLock();
  return v0;
}
