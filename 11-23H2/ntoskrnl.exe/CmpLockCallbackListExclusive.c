/*
 * XREFs of CmpLockCallbackListExclusive
 * Callers:
 *     CmpInsertCallbackInListByAltitude
 *     CmUnRegisterCallback
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 *CmpLockCallbackListExclusive()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *result; // rax
  __int64 *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (__int64 *)KeAbPreAcquire((__int64)&CmpCallbackListLock, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpCallbackListLock, 0LL) )
  {
    result = (__int64 *)ExfAcquirePushLockExclusiveEx(&CmpCallbackListLock, result, (__int64)&CmpCallbackListLock);
  }
  if ( v2 )
  {
    *((_BYTE *)v2 + 18) = 1;
  }
  return result;
}
