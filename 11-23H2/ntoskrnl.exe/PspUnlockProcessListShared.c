/*
 * XREFs of PspUnlockProcessListShared
 * Callers:
 *     PsChangeQuantumTable
 *     PsGetNextProcessEx
 *     PsGetPreviousProcess
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

void __fastcall PspUnlockProcessListShared(struct _KTHREAD *a1)
{
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspActiveProcessLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PspActiveProcessLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspActiveProcessLock);
  if ( a1->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)a1->ApcState.ApcListHead[0].Flink != &a1->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
