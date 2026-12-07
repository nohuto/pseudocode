/*
 * XREFs of PopThermalCsExit
 * Callers:
 *     PopSleepstudyStartNextSession
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopQueueWorkItem
 *     PopReleaseRwLock
 *     PopThermalStandbyEndTracking
 *     PopThermalStandbyNotify
 */

char PopThermalCsExit()
{
  __int64 v0; // rdx
  __int64 v1; // r8

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemThermalInfo);
  PopThermalStandbyEndTracking(1LL, v0, v1);
  LOBYTE(word_140C3C810) = 1;
  if ( dword_140C3C814 )
  {
    PopThermalStandbyNotify(1);
    word_140C3C810 = 256;
  }
  else if ( HIBYTE(word_140C3C810) )
  {
    PopThermalStandbyNotify(0);
    HIBYTE(word_140C3C810) = 0;
  }
  PopReleaseRwLock(&PopSystemThermalInfo);
  return PopQueueWorkItem((__int64)&unk_140C3C8C8, DelayedWorkQueue);
}
