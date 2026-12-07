/*
 * XREFs of PopAcquireTransitionLockAfterSleep
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopAcquireTransitionLock
 *     PopReleaseRwLock
 *     PoPushPowerStateTransitionRecordWithCallback
 */

void PopAcquireTransitionLockAfterSleep()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopUnlockAfterSleepLock);
  PopWaitingForTransitionLock = 1;
  if ( qword_140C3D2C8 )
  {
    PopWaitingForTransitionLock = (int)PoPushPowerStateTransitionRecordWithCallback(
                                         KeGetCurrentThread()->ApcState.Process,
                                         qword_140C3D2C8,
                                         0LL,
                                         0LL) >= 0;
  }
  PopReleaseRwLock(&PopUnlockAfterSleepLock);
  PopAcquireTransitionLock(1);
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopUnlockAfterSleepLock);
  PopWaitingForTransitionLock = 0;
  PopReleaseRwLock(&PopUnlockAfterSleepLock);
}
