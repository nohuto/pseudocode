/*
 * XREFs of MiAllocateCombineBlock
 * Callers:
 *     MiSharePages
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiAllocatePool
 *     MiInsertNewCombineBlocks
 */

unsigned __int64 __fastcall MiAllocateCombineBlock(__int64 a1)
{
  unsigned __int64 inserted; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 OldIrql; // rdi
  PVOID Pool; // rax
  void *v12; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  _KLOCK_QUEUE_HANDLE v18; // [rsp+20h] [rbp-28h] BYREF

  memset(&v18, 0, sizeof(v18));
  inserted = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 88), &v18);
  v6 = (_QWORD *)(a1 + 72);
  v7 = *(__int64 **)(a1 + 72);
  if ( v7 != (__int64 *)(a1 + 72) )
  {
    inserted = *(_QWORD *)(a1 + 72);
    v8 = *v7;
    if ( *(_QWORD **)(inserted + 8) != v6 || *(_QWORD *)(v8 + 8) != inserted )
    {
      __fastfail(3u);
    }
    *v6 = v8;
    *(_QWORD *)(v8 + 8) = v6;
    ++*(_DWORD *)((inserted & 0xFFFFFFFFFFFFF000uLL) + 8);
  }
  KxReleaseQueuedSpinLock((signed __int64)&v18, v3, v4, v5);
  OldIrql = v18.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v18.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << (v18.OldIrql + 1));
      v17 = (v16 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( inserted )
  {
    goto LABEL_7;
  }
  Pool = MiAllocatePool(274LL, 0x1000uLL, 0x6D75534Du);
  v12 = Pool;
  if ( Pool )
  {
    *((_DWORD *)Pool + 2) = 1;
    *((_QWORD *)Pool + 2) = a1;
    inserted = (unsigned __int64)MiInsertNewCombineBlocks(a1, (__int64)Pool + 72);
    if ( inserted )
    {
LABEL_7:
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 388), 1u);
      return inserted;
    }
    ExFreePoolWithTag(v12, 0);
  }
  return 0LL;
}
