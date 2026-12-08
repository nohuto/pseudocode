/*
 * XREFs of MiAddSpecialPurposeMemoryComplete
 * Callers:
 *     MmManagePartitionInitialAddMemory
 *     MmManagePartitionMoveMemory
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     MiSpecialPurposeMemoryRemoved
 */

void __fastcall MiAddSpecialPurposeMemoryComplete(__int64 *a1, volatile signed __int64 **a2, int a3)
{
  __int64 v3; // rsi
  _EX_RUNDOWN_REF *v5; // rbx
  struct _KTHREAD *CurrentThread; // rax

  if ( a3 < 0 )
  {
    v3 = *a1;
    v5 = (_EX_RUNDOWN_REF *)*a2;
    if ( (_InterlockedExchangeAdd64(*a2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    *a2 = 0LL;
    MiSpecialPurposeMemoryRemoved(v3);
  }
}
