/*
 * XREFs of CmpLockContextListShared
 * Callers:
 *     CmpCallbackFillObjectContext
 *     CmpGetCallbackObjectContext
 *     CmSetCallbackObjectContext
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

__int64 CmpLockContextListShared()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v1; // rbx
  __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = KeAbPreAcquire(&CmpContextListLock, 0LL, 0LL);
  result = _InterlockedCompareExchange64((volatile signed __int64 *)&CmpContextListLock, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx(&CmpContextListLock, 0LL, v1, &CmpContextListLock);
  }
  if ( v1 )
  {
    *(_BYTE *)(v1 + 18) = 1;
  }
  return result;
}
