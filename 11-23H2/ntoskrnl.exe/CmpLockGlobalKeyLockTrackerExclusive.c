/*
 * XREFs of CmpLockGlobalKeyLockTrackerExclusive
 * Callers:
 *     CmpGlobalLockKeyForWrite
 *     CmpGlobalUnlockKeyForWrite
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 *CmpLockGlobalKeyLockTrackerExclusive()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *result; // rax
  __int64 *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (__int64 *)KeAbPreAcquire((__int64)&CmpKeyLockTracker, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpKeyLockTracker, 0LL) )
  {
    result = (__int64 *)ExfAcquirePushLockExclusiveEx(&CmpKeyLockTracker, result, (__int64)&CmpKeyLockTracker);
  }
  if ( v2 )
  {
    *((_BYTE *)v2 + 18) = 1;
  }
  return result;
}
