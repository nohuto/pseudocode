/*
 * XREFs of SSHSupportReleasePushLockExclusive
 * Callers:
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerData
 *     SleepstudyHelperCreateLibrary
 *     SleepstudyHelperDestroyLibrary
 *     SshpAlpcOpenGracePeriodWorker
 *     SshpAlpcProcessAlpcMessage
 *     SshpAlpcProcessMessage
 *     SshpAlpcShutdownTraceSessions
 *     SshpFreeDataEntry
 *     SshpSendSessionData
 *     SshpSessionManagerControlSessionCallback
 *     SshpSessionManagerFlushControlEventBuffer
 *     SshpSessionManagerSendControlEvent
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

signed __int32 __fastcall SSHSupportReleasePushLockExclusive(volatile signed __int64 *BugCheckParameter2)
{
  if ( (_InterlockedExchangeAdd64(BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)BugCheckParameter2);
  }
  return KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
}
