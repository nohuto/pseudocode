/*
 * XREFs of CmSiRWLockReleaseExclusive
 * Callers:
 *     CmFcManagerStartRuntimePhase
 *     CmpDumpKeyToBuffer
 *     CmSiAcquireProcessLockedPagesCharge
 *     CmSiReleaseProcessLockedPagesCharge
 *     CmSiSetProcessWorkingSetMaximum
 *     HvUnlockHiveFlusherExclusive
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

signed __int32 __fastcall CmSiRWLockReleaseExclusive(volatile signed __int64 *BugCheckParameter2)
{
  if ( (_InterlockedExchangeAdd64(BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)BugCheckParameter2);
  }
  return KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
}
