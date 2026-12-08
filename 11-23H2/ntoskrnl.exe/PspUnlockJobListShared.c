/*
 * XREFs of PspUnlockJobListShared
 * Callers:
 *     NtQueryInformationJobObject
 *     PspGetNextJob
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

int __fastcall PspUnlockJobListShared(struct _KTHREAD *a1)
{
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v2; // rax

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspJobListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PspJobListLock);
  }
  LODWORD(v2) = KeAbPostRelease((ULONG_PTR)&PspJobListLock);
  if ( a1->SpecialApcDisable++ == -1 )
  {
    v2 = &a1->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v2->ApcState.ApcListHead[0].Flink != v2 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return (int)v2;
}
