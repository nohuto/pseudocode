/*
 * XREFs of PspReferenceSystemDll
 * Callers:
 *     DbgkCreateThread
 *     MmInitSystemDll
 *     PspGetSystemDllSecureHandle
 *     PspMapSystemDll
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ObFastReferenceObject
 *     ObFastReferenceObjectLocked
 */

unsigned __int64 __fastcall PspReferenceSystemDll(__int64 a1)
{
  unsigned __int64 v2; // rdi
  struct _KTHREAD *CurrentThread; // rbp

  v2 = ObFastReferenceObject((signed __int64 *)a1, 1683190608LL);
  if ( !v2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 8), 0);
    v2 = ObFastReferenceObjectLocked((_QWORD *)a1, 0x64537350u);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(a1 + 8));
    }
    KeAbPostRelease(a1 + 8);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  return v2;
}
