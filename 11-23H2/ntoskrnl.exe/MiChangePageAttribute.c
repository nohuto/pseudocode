/*
 * XREFs of MiChangePageAttribute
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiAllocateKernelStackPages
 *     MiBuildForkPageTable
 *     MiBuildMdlForMappedFileFault
 *     MiCoalesceFreePages
 *     MiCombineInitialInstance
 *     MiCompletePrivateZeroFault
 *     MiComputeCacheAttributeSpeeds
 *     MiCopyOnWrite
 *     MiCopyPage
 *     MiCopySinglePage
 *     MiDeleteClusterPage
 *     MiDeleteClusterSection
 *     MiDuplicateCloneLeaf
 *     MiFinalizePageAttribute
 *     MiFreeSlabEntry
 *     MiGetPage
 *     MiGetPageChain
 *     MiGetSlabPage
 *     MiIncrementAweMapCount
 *     MiInitializeMdlOneNodeBatchPages
 *     MiInitializePfn
 *     MiInitializeReadInProgressPfn
 *     MiMakePageAvoidRead
 *     MiPageAttributeBatchChangeNeeded
 *     MiSetPfnOwnedAndActive
 *     MiZeroPhysicalPage
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiAbortCombineScan
 *     MiFlushCacheForAttributeChange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiLockPageInline
 *     MiPageCombiningActive
 *     MiPageContentsRetainedAcrossAttributeChange
 *     MiSetOriginalPtePfnFromFreeList
 *     MiTbFlushTimeStampMayNeedFlush
 */

char __fastcall MiChangePageAttribute(__int64 a1, int a2, unsigned __int8 a3)
{
  unsigned __int8 v3; // bl
  int v4; // ebp
  unsigned __int8 v6; // di
  int v7; // r13d
  int v8; // eax
  char v9; // cl
  char v10; // r10
  int v11; // eax
  int v12; // r14d
  __int64 v13; // rax
  unsigned __int64 v14; // r10
  unsigned __int8 CurrentIrql; // bp
  _DWORD *SchedulerAssist; // r9
  unsigned __int8 v17; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v19; // r9
  int v20; // eax
  bool v21; // zf
  unsigned __int8 v22; // al
  struct _KPRCB *v23; // r9
  _DWORD *v24; // r8
  int v25; // eax
  signed __int32 v27[18]; // [rsp+0h] [rbp-48h] BYREF

  v3 = a3;
  v4 = a2;
  if ( (a3 & 1) != 0 || (struct _KTHREAD *)qword_140C67F48 == KeGetCurrentThread() )
  {
    v6 = 17;
  }
  else
  {
    v6 = MiLockPageInline(a1);
  }
  v7 = *(unsigned __int8 *)(a1 + 34) >> 6;
  LOBYTE(v8) = MiPageCombiningActive(0LL);
  v10 = v9 + 2;
  if ( v8 )
  {
    MiAbortCombineScan(a1);
    v10 = 2;
    v3 = v3 & 0xF9 | 2;
  }
  LOBYTE(v11) = (_BYTE)v4 << 6;
  *(_BYTE *)(a1 + 34) = ((_BYTE)v4 << 6) | *(_BYTE *)(a1 + 34) & 0x3F;
  if ( v7 != 3 )
  {
    v12 = 4;
    if ( (v3 & 4) == 0 )
    {
      if ( (v3 & (unsigned __int8)v10) != 0
        || (v13 = (*(_QWORD *)(a1 + 24) >> 59) & 7LL, ((*(_QWORD *)(a1 + 24) >> 59) & 7) == 0)
        || (_InterlockedOr(v27, 0), LOBYTE(v11) = MiTbFlushTimeStampMayNeedFlush(v13, KiTbFlushTimeStamp, 7), (_BYTE)v11) )
      {
        LOBYTE(v11) = MiFlushEntireTbDueToAttributeChange();
        v14 = 2LL;
      }
      if ( v7 == 1 )
      {
        ++dword_140C65BC8;
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(v14);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
        {
          SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
          if ( CurrentIrql != (_BYTE)v14 )
          {
            v12 = (-1LL << (CurrentIrql + 1)) & 4;
          }
          SchedulerAssist[5] |= v12;
        }
        MiFlushCacheForAttributeChange(0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4), 1LL, a2, 0LL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v17 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && CurrentIrql <= 0xFu && v17 >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v19 = CurrentPrcb->SchedulerAssist;
            v20 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v21 = (v20 & v19[5]) == 0;
            v19[5] &= v20;
            if ( v21 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        LOBYTE(v11) = CurrentIrql;
        __writecr8(CurrentIrql);
        v4 = a2;
      }
    }
  }
  if ( (v3 & 8) != 0 )
  {
    v11 = MiPageContentsRetainedAcrossAttributeChange(v7, v4);
    if ( !v11 )
    {
      LOBYTE(v11) = MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(a1 + 16));
    }
  }
  if ( v6 != 17 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v22 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v22 <= 0xFu && v6 <= 0xFu && v22 >= 2u )
      {
        v23 = KeGetCurrentPrcb();
        v24 = v23->SchedulerAssist;
        v25 = ~(unsigned __int16)(-1LL << (v6 + 1));
        v21 = (v25 & v24[5]) == 0;
        v24[5] &= v25;
        if ( v21 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v23);
        }
      }
    }
    LOBYTE(v11) = v6;
    __writecr8(v6);
  }
  return v11;
}
