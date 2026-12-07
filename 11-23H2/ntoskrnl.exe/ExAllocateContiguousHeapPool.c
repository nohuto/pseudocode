/*
 * XREFs of ExAllocateContiguousHeapPool
 * Callers:
 *     MiAllocateContiguousMemory
 * Callees:
 *     EtwTracePool
 *     ExFreeHeapPool
 *     ExGetHeapFromType
 *     ExpAddTagForBigPages
 *     ExpInsertPoolTrackerExpansion
 *     ExpPlFindLimitEntry
 *     ExpPoolTrackerChargeEntry
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     RtlpHpFreeHeap
 *     RtlpHpSegAlloc
 */

unsigned __int64 __fastcall ExAllocateContiguousHeapPool(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 HeapFromType; // rsi
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // rdi
  int v13; // r14d
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r12
  __int64 v18; // rax
  int v19; // r8d
  __int64 v20; // r10
  __int64 v21; // rdx
  unsigned int v22; // r13d
  unsigned int v23; // r9d
  __int64 v24; // r15
  int v25; // edx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  _QWORD *LimitEntry; // rax
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v35; // eax
  bool v36; // zf
  __int64 v37; // [rsp+30h] [rbp-68h]
  __int64 v38; // [rsp+38h] [rbp-60h]
  int v39; // [rsp+40h] [rbp-58h]
  __int64 v40; // [rsp+48h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v42; // [rsp+A0h] [rbp+8h]

  HeapFromType = ExGetHeapFromType(512, a5, 0);
  if ( v10 > *(_QWORD *)(*(_QWORD *)qword_140C67488 + 17024LL) )
  {
    return 0LL;
  }
  if ( a2 < *(_QWORD *)(*(_QWORD *)qword_140C67488 + 17032LL) )
  {
    return 0LL;
  }
  if ( (unsigned __int64)(a3 - 1) <= 0x1FE )
  {
    return 0LL;
  }
  v13 = 1;
  if ( (*(_BYTE *)(HeapFromType + 333) & 7) == 0 || a4 >= *(unsigned int *)(HeapFromType + 528) )
  {
    return 0LL;
  }
  v14 = HeapFromType + 320;
  v15 = (a4 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( v15 > *(unsigned int *)(HeapFromType + 336) )
  {
    v14 = HeapFromType + 512;
  }
  v16 = RtlpHpSegAlloc(v14, v15, v15, v15, 0x800000u);
  v17 = v16;
  if ( !v16 )
  {
    return 0LL;
  }
  if ( !(unsigned int)ExpAddTagForBigPages(v16, a6, v15, 512, 0, 0) )
  {
    v11 = 0LL;
    RtlpHpFreeHeap((_DWORD *)HeapFromType, v17, 0);
    return v11;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a6 == PoolHitTag )
  {
    __debugbreak();
  }
  v18 = DWORD1(PerfGlobalGroupMask[0]);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
  {
    v18 = EtwTracePool(3616, 512, a6, v17, v15);
  }
  LODWORD(v18) = KeGetPcr()->Prcb.Number;
  v19 = PoolTrackTableMask;
  v20 = PoolTrackTableSize;
  v21 = (__int64)*(&ExPoolTagTables + v18);
  v37 = v21;
  v39 = PoolTrackTableMask;
  v22 = PoolTrackTableMask & ((40543 * a6) ^ ((40543 * (unsigned __int64)a6) >> 32));
  v40 = PoolTrackTableSize;
  v23 = v22;
  v42 = v22;
  do
  {
    while ( 1 )
    {
      v24 = v21 + 80LL * v22;
      if ( *(_DWORD *)v24 == a6 )
      {
        v13 = ExpPoolTrackerChargeEntry(1, v15, v21 + 80LL * v22);
        goto LABEL_19;
      }
      if ( *(_DWORD *)v24 )
      {
        break;
      }
      v25 = *(_DWORD *)(PoolTrackTable + 80LL * v22);
      if ( v25 )
      {
        *(_DWORD *)v24 = v25;
        v21 = v37;
        v26 = *(_QWORD *)(PoolTrackTable + 80LL * v22 + 72);
        if ( v26 )
        {
          *(_QWORD *)(v24 + 72) = v26;
        }
      }
      else
      {
        if ( v22 == v20 - 1 )
        {
          v21 = v37;
          break;
        }
        KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
        v38 = PoolTrackTable;
        if ( !*(_DWORD *)(PoolTrackTable + 80LL * v22) )
        {
          LimitEntry = ExpPlFindLimitEntry(a6);
          *(_QWORD *)(v38 + 80LL * v22 + 72) = LimitEntry;
          *(_QWORD *)(v24 + 72) = LimitEntry;
          *(_DWORD *)(PoolTrackTable + 80LL * v22) = a6;
          *(_DWORD *)v24 = a6;
        }
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v27, v28, v29);
        OldIrql = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && LockHandle.OldIrql <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v35 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v36 = (v35 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v35;
            if ( v36 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
        v19 = v39;
        v23 = v42;
        v20 = v40;
        v21 = v37;
      }
    }
    v22 = v19 & (v22 + 1);
  }
  while ( v22 != v23 );
  ExpInsertPoolTrackerExpansion(a6, v15, 0x200u);
LABEL_19:
  v11 = v17;
  if ( !v13 )
  {
    ExFreeHeapPool(v17);
    return 0LL;
  }
  return v11;
}
