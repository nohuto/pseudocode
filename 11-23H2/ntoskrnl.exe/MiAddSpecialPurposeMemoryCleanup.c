/*
 * XREFs of MiAddSpecialPurposeMemoryCleanup
 * Callers:
 *     MmManagePartitionInitialAddMemory
 *     MmManagePartitionMoveMemory
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     PsDereferencePartition
 */

void __fastcall MiAddSpecialPurposeMemoryCleanup(__int64 a1, volatile signed __int64 **a2)
{
  _EX_RUNDOWN_REF *v2; // rbx
  struct _KTHREAD *CurrentThread; // rax
  bool v5; // zf

  v2 = (_EX_RUNDOWN_REF *)*a2;
  if ( *a2 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v2);
    }
    KeAbPostRelease((ULONG_PTR)v2);
    CurrentThread = KeGetCurrentThread();
    v5 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v5 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( a1 )
  {
    PsDereferencePartition(a1);
  }
}
