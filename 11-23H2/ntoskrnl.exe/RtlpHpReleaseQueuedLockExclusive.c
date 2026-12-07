/*
 * XREFs of RtlpHpReleaseQueuedLockExclusive
 * Callers:
 *     ExAllocateHeapPool
 *     RtlpHpAllocateHeap
 *     RtlpHpFreeHeap
 *     RtlpHpVsChunkFree
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsContextAllocateInternal
 *     RtlpHpVsContextFreeList
 *     RtlpHpVsContextMultiAlloc
 * Callees:
 *     ExfTryToWakePushLock
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 */

int __fastcall RtlpHpReleaseQueuedLockExclusive(int a1, __int64 a2)
{
  _DWORD *v3; // rcx
  unsigned __int64 v4; // rsi
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v5; // rax
  volatile signed __int64 *v6; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  bool v8; // zf
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // edx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    v3 = *(_DWORD **)(a2 + 8);
    v4 = *(unsigned __int8 *)(a2 + 16);
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v3, retaddr);
    }
    else
    {
      *v3 = 0;
    }
    LODWORD(v5) = (_DWORD)KiIrqlFlags;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v4 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v5 = ($BE8551F3C114A96E87D3A3CCB9AD3082 *)(-1LL << ((unsigned __int8)v4 + 1));
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v12 = ~(unsigned __int16)v5;
        v8 = (v12 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v12;
        if ( v8 )
        {
          LODWORD(v5) = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v4);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  else
  {
    v6 = *(volatile signed __int64 **)(a2 + 8);
    if ( (_InterlockedExchangeAdd64(v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v6);
    }
    LODWORD(v5) = KeAbPostRelease((ULONG_PTR)v6);
    CurrentThread = KeGetCurrentThread();
    v8 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v8 )
    {
      v5 = &CurrentThread->152;
      if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v5->ApcState.ApcListHead[0].Flink != v5 )
      {
        LODWORD(v5) = KiCheckForKernelApcDelivery();
      }
    }
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  return (int)v5;
}
