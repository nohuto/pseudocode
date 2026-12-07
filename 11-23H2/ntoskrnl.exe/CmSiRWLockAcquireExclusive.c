/*
 * XREFs of CmSiRWLockAcquireExclusive
 * Callers:
 *     CmFcManagerStartRuntimePhase
 *     CmpDumpKeyToBuffer
 *     CmSiAcquireProcessLockedPagesCharge
 *     CmSiReleaseProcessLockedPagesCharge
 *     CmSiSetProcessWorkingSetMaximum
 *     HvLockHiveFlusherExclusive
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 __fastcall CmSiRWLockAcquireExclusive(volatile signed __int32 *a1)
{
  __int64 result; // rax
  __int64 v3; // rbx

  result = KeAbPreAcquire(a1, 0LL, 0LL);
  v3 = result;
  if ( _interlockedbittestandset64(a1, 0LL) )
  {
    result = ExfAcquirePushLockExclusiveEx(a1, result, a1);
  }
  if ( v3 )
  {
    *(_BYTE *)(v3 + 18) = 1;
  }
  return result;
}
