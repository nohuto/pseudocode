/*
 * XREFs of PspStorageEmptyArray
 * Callers:
 *     PspJobDeleteStorageArrays
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 */

__int64 __fastcall PspStorageEmptyArray(unsigned __int64 *BugCheckParameter2, unsigned int a2)
{
  unsigned int v2; // edi
  __int64 v4; // rsi
  struct _KTHREAD *CurrentThread; // rax
  void *v6; // rbp

  v2 = 0;
  if ( a2 )
  {
    v4 = a2;
    do
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx(BugCheckParameter2, 0);
      v6 = (void *)(BugCheckParameter2[1] & 0xFFFFFFFFFFFFFFFEuLL);
      BugCheckParameter2[1] = 1LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
      }
      KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( v6 )
      {
        ObfDereferenceObject(v6);
        ++v2;
      }
      BugCheckParameter2 += 2;
      --v4;
    }
    while ( v4 );
  }
  return v2;
}
