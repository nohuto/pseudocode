/*
 * XREFs of CmpLockSiloKeyLockTrackerExclusive
 * Callers:
 *     CmLockKeyForWrite
 *     CmpStartSiloKeyLockTracker
 *     CmpStopSiloKeyLockTracker
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 *__fastcall CmpLockSiloKeyLockTrackerExclusive(unsigned __int64 *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *result; // rax
  __int64 *v4; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (__int64 *)KeAbPreAcquire((__int64)a1, 0LL);
  v4 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)a1, 0LL) )
  {
    result = (__int64 *)ExfAcquirePushLockExclusiveEx(a1, result, (__int64)a1);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 18) = 1;
  }
  return result;
}
