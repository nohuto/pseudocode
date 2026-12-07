/*
 * XREFs of ExInsertPoolTag
 * Callers:
 *     MiAllocateContiguousMemory
 * Callees:
 *     EtwTracePool
 *     ExpAddTagForBigPages
 *     ExpCleanupBigTag
 *     ExpInsertPoolTrackerExpansion
 *     ExpPlFindLimitEntry
 *     ExpPoolTrackerChargeEntry
 *     ExpPoolTrackerReturnLimit
 *     ExpRemovePoolTrackerExpansion
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 */

__int64 __fastcall ExInsertPoolTag(unsigned int a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4, char a5)
{
  unsigned int v5; // edi
  __int64 v6; // rsi
  char v9; // bl
  unsigned __int16 v10; // r14
  unsigned __int64 v11; // rbp
  int v12; // r8d
  __int64 v13; // r10
  __int64 v14; // rdx
  unsigned __int64 v15; // r15
  int v16; // r9d
  __int64 v17; // r12
  int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  _QWORD *LimitEntry; // rax
  void *v25; // rcx
  unsigned __int64 OldIrql; // r14
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v30; // eax
  bool v31; // zf
  __int64 v32; // rax
  int v33; // r9d
  unsigned int v34; // ebx
  __int64 v35; // r11
  unsigned int v36; // r10d
  __int64 v37; // r8
  int v38; // edx
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  int v42; // [rsp+30h] [rbp-68h]
  __int64 v43; // [rsp+38h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF
  __int64 v45; // [rsp+B0h] [rbp+18h]
  int v46; // [rsp+B8h] [rbp+20h]

  v5 = 0;
  v6 = a1;
  v9 = 0;
  v10 = 0;
  if ( (a5 & 1) != 0 )
  {
    v25 = (void *)(a3 + a2);
    if ( (((_DWORD)a3 + (_DWORD)a2) & 0xFFF) != 0 )
    {
      v10 = 4096 - ((unsigned __int16)v25 & 0xFFF);
      v9 = LOBYTE(SharedUserData.TickCount.LowPart) | 1;
      memset(v25, LOBYTE(SharedUserData.TickCount.LowPart) | 1, v10);
    }
  }
  if ( a3 >= a3 + 4095 )
  {
    return v5;
  }
  v11 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( !(unsigned int)ExpAddTagForBigPages(a2, v6, v11, 4, v10, v9) )
  {
    return v5;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (_DWORD)v6 == PoolHitTag )
  {
    __debugbreak();
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
  {
    EtwTracePool(3616, 4, v6, a2, (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL);
  }
  v12 = PoolTrackTableMask;
  v13 = PoolTrackTableSize;
  v14 = (__int64)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number);
  v45 = v14;
  v42 = PoolTrackTableMask;
  v43 = PoolTrackTableSize;
  v15 = (unsigned int)PoolTrackTableMask & ((40543 * (int)v6) ^ ((unsigned __int64)(40543 * v6) >> 32));
  v16 = PoolTrackTableMask & ((40543 * v6) ^ ((unsigned __int64)(40543 * v6) >> 32));
  v46 = v16;
  while ( 1 )
  {
    v17 = v14 + 80 * v15;
    if ( *(_DWORD *)v17 == (_DWORD)v6 )
    {
      break;
    }
    if ( *(_DWORD *)v17 )
    {
LABEL_14:
      v15 = v12 & (unsigned int)(v15 + 1);
      if ( (_DWORD)v15 == v16 )
      {
        ExpInsertPoolTrackerExpansion(v6, v11, 4u);
        return 1;
      }
    }
    else
    {
      v19 = *(_DWORD *)(PoolTrackTable + 80 * v15);
      if ( v19 )
      {
        *(_DWORD *)v17 = v19;
        v14 = v45;
        v20 = *(_QWORD *)(PoolTrackTable + 80 * v15 + 72);
        if ( v20 )
        {
          *(_QWORD *)(v17 + 72) = v20;
        }
      }
      else
      {
        if ( (unsigned int)v15 == v13 - 1 )
        {
          v14 = v45;
          goto LABEL_14;
        }
        KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
        if ( !*(_DWORD *)(PoolTrackTable + 80 * v15) )
        {
          LimitEntry = ExpPlFindLimitEntry(v6);
          *(_QWORD *)(PoolTrackTable + 80 * v15 + 72) = LimitEntry;
          *(_QWORD *)(v17 + 72) = LimitEntry;
          *(_DWORD *)(PoolTrackTable + 80 * v15) = v6;
          *(_DWORD *)v17 = v6;
        }
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v21, v22, v23);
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
            v30 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v31 = (v30 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v30;
            if ( v31 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
        v12 = v42;
        v16 = v46;
        v13 = v43;
        v14 = v45;
      }
    }
  }
  if ( (unsigned int)ExpPoolTrackerChargeEntry(1, v11, v14 + 80 * v15) )
  {
    return 1;
  }
  if ( (_DWORD)v6 == PoolHitTag )
  {
    __debugbreak();
  }
  v32 = DWORD1(PerfGlobalGroupMask[0]);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
  {
    v32 = EtwTracePool(3618, 4, v6, a2, v11);
  }
  LODWORD(v32) = KeGetPcr()->Prcb.Number;
  v33 = PoolTrackTableMask;
  v34 = PoolTrackTableMask & (((unsigned __int64)(40543 * v6) >> 32) ^ (40543 * v6));
  v35 = (__int64)*(&ExPoolTagTables + v32);
  v36 = v34;
  while ( 1 )
  {
    v37 = v35 + 80LL * v34;
    if ( *(_DWORD *)v37 == (_DWORD)v6 )
    {
      break;
    }
    if ( *(_DWORD *)v37 || (v38 = *(_DWORD *)(PoolTrackTable + 80LL * v34)) == 0 )
    {
      v34 = v33 & (v34 + 1);
      if ( v34 == v36 )
      {
        ExpRemovePoolTrackerExpansion(v6, v11, 4);
        goto LABEL_46;
      }
    }
    else
    {
      *(_DWORD *)v37 = v38;
      v39 = *(_QWORD *)(PoolTrackTable + 80LL * v34 + 72);
      if ( v39 )
      {
        *(_QWORD *)(v37 + 72) = v39;
      }
    }
  }
  ExpPoolTrackerReturnLimit(1, v11, v37);
LABEL_46:
  ExpCleanupBigTag(a2, 4, v40, v41);
  return v5;
}
