/*
 * XREFs of PspStorageEmptyArrayNonReadonly
 * Callers:
 *     PspCompleteHardDereferenceSiloDeferred
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall PspStorageEmptyArrayNonReadonly(unsigned __int64 *BugCheckParameter2, unsigned int a2)
{
  unsigned int v2; // esi
  __int64 v4; // rbp
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v6; // rdi
  void *v7; // rdi
  char v8; // al
  char v10; // al

  v2 = 0;
  if ( a2 )
  {
    v4 = a2;
    do
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx(BugCheckParameter2, 0);
      v6 = BugCheckParameter2[1];
      if ( (v6 & 1) != 0 )
      {
        v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL);
        if ( (v10 & 2) != 0 && (v10 & 4) == 0 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
        }
        KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      }
      else
      {
        BugCheckParameter2[1] = 1LL;
        v7 = (void *)(v6 & 0xFFFFFFFFFFFFFFFEuLL);
        v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL);
        if ( (v8 & 2) != 0 && (v8 & 4) == 0 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
        }
        KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        if ( v7 )
        {
          ObfDereferenceObjectWithTag(v7, 'tlfD');
          ++v2;
        }
      }
      BugCheckParameter2 += 2;
      --v4;
    }
    while ( v4 );
  }
  return v2;
}
