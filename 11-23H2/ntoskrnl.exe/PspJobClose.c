/*
 * XREFs of PspJobClose
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ObfDereferenceObjectWithTag
 *     PspHardDereferenceSiloWorker
 *     PspLockJobExclusive
 *     PspTerminateAllProcessesInJobHierarchy
 *     PspUnlockJob
 *     PspUnlockJobMemoryLimitsExclusive
 */

void __fastcall PspJobClose(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  char v4; // di
  struct _KTHREAD *CurrentThread; // rsi
  void *v7; // rdi

  v4 = 1;
  if ( a4 <= 1 )
  {
    CurrentThread = KeGetCurrentThread();
    _InterlockedOr((volatile signed __int32 *)(a2 + 1536), 1u);
    PspLockJobExclusive(a2, (__int64)CurrentThread);
    if ( (*(_DWORD *)(a2 + 256) & 0x2000) != 0 )
    {
      if ( _interlockedbittestandset((volatile signed __int32 *)(a2 + 1536), 0x1Du)
        || (*(_DWORD *)(a2 + 1536) & 0x40000000) == 0 )
      {
        v4 = 0;
      }
      PspUnlockJob(a2, (__int64)CurrentThread);
      PspTerminateAllProcessesInJobHierarchy((PRKEVENT)a2, 0, 0);
      PspLockJobExclusive(a2, (__int64)CurrentThread);
      if ( v4 )
      {
        PspHardDereferenceSiloWorker(a2);
      }
    }
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 1248), 0);
    v7 = *(void **)(a2 + 552);
    *(_QWORD *)(a2 + 552) = 0LL;
    PspUnlockJobMemoryLimitsExclusive(a2, 0LL, 0LL);
    PspUnlockJob(a2, (__int64)CurrentThread);
    if ( v7 )
    {
      ObfDereferenceObjectWithTag(v7, 'bJsP');
    }
  }
}
