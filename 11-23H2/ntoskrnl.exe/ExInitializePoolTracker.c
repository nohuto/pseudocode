/*
 * XREFs of ExInitializePoolTracker
 * Callers:
 *     ExInitializePoolHeapManagement
 * Callees:
 *     EtwTracePool
 *     ExGenRandom
 *     ExpInitializePoolTrackerTable
 *     ExpInsertPoolTrackerExpansion
 *     ExpPlFindLimitEntry
 *     ExpPoolTrackerChargeEntry
 *     ExpSeedHotTags
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 ExInitializePoolTracker()
{
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int64 v1; // rdi
  unsigned __int64 v2; // rbx
  __int64 v3; // rdi
  int v4; // ecx
  __int64 result; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // r14
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *LimitEntry; // rax
  __int64 v14; // rdi
  __int64 v15; // rax
  int v16; // ebp
  __int64 v17; // r13
  __int64 v18; // r12
  int v19; // r15d
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v22; // r10
  _DWORD *SchedulerAssist; // r9
  int v24; // eax
  bool v25; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  v1 = CurrentPrcb->InterruptTime ^ CurrentPrcb->KeSystemCalls ^ SharedUserData.SystemTime.High1Time ^ __rdtsc() ^ ((unsigned __int64)SharedUserData.SystemTime.LowPart << 32);
  v2 = (unsigned __int64)(unsigned int)ExGenRandom(0) << 32;
  v3 = ((unsigned int)ExGenRandom(0) | v2) ^ v1;
  if ( !v3 )
  {
    v3 = 1LL;
  }
  _BitScanReverse((unsigned int *)&v4, KeLargestCacheLine);
  ExpPoolQuotaCookie = v3;
  *(_DWORD *)((char *)&Mm64BitPhysicalAddress + 1) = 1 << v4;
  if ( (unsigned int)(1 << v4) < 0x10 )
  {
    *(_DWORD *)((char *)&Mm64BitPhysicalAddress + 1) = 16;
  }
  else if ( (unsigned int)(1 << v4) > 0x1000 )
  {
    *(_DWORD *)((char *)&Mm64BitPhysicalAddress + 1) = 4096;
  }
  result = ExpInitializePoolTrackerTable();
  if ( (int)result < 0 )
  {
    return result;
  }
  ExPoolTagTables = (void *)PoolTrackTable;
  ExpSeedHotTags();
  ExpTaggedPoolLock = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = (80 * PoolTrackTableSize + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( PoolHitTag == 1819242320 )
  {
    __debugbreak();
  }
  v15 = DWORD1(PerfGlobalGroupMask[0]);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
  {
    v15 = EtwTracePool(3616, 512, 1819242320, PoolTrackTable, (80 * PoolTrackTableSize + 4095) & 0xFFFFFFFFFFFFF000uLL);
  }
  LODWORD(v15) = KeGetPcr()->Prcb.Number;
  v16 = PoolTrackTableMask;
  v17 = PoolTrackTableSize;
  v14 = PoolTrackTableMask & 0x40DEDA5;
  v18 = (__int64)*(&ExPoolTagTables + v15);
  v19 = PoolTrackTableMask & 0x40DEDA5;
  do
  {
    while ( 1 )
    {
      v7 = v18 + 80 * v14;
      if ( *(_DWORD *)v7 == 1819242320 )
      {
        ExpPoolTrackerChargeEntry(1, v6, v18 + 80 * v14);
        return 0LL;
      }
      if ( *(_DWORD *)v7 )
      {
        break;
      }
      v8 = *(_DWORD *)(PoolTrackTable + 80 * v14);
      if ( v8 )
      {
        *(_DWORD *)v7 = v8;
        v9 = *(_QWORD *)(PoolTrackTable + 80 * v14 + 72);
        if ( v9 )
        {
          *(_QWORD *)(v7 + 72) = v9;
        }
      }
      else
      {
        if ( (unsigned int)v14 == v17 - 1 )
        {
          break;
        }
        KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
        if ( !*(_DWORD *)(PoolTrackTable + 80 * v14) )
        {
          LimitEntry = ExpPlFindLimitEntry(1819242320);
          *(_QWORD *)(PoolTrackTable + 80 * v14 + 72) = LimitEntry;
          *(_QWORD *)(v7 + 72) = LimitEntry;
          *(_DWORD *)(PoolTrackTable + 80 * v14) = 1819242320;
          *(_DWORD *)v7 = 1819242320;
        }
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v10, v11, v12);
        OldIrql = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && LockHandle.OldIrql <= 0xFu
            && CurrentIrql >= 2u )
          {
            v22 = KeGetCurrentPrcb();
            SchedulerAssist = v22->SchedulerAssist;
            v24 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v25 = (v24 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v24;
            if ( v25 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v22);
            }
          }
        }
        __writecr8(OldIrql);
      }
    }
    v14 = v16 & (unsigned int)(v14 + 1);
  }
  while ( (_DWORD)v14 != v19 );
  ExpInsertPoolTrackerExpansion(0x6C6F6F50u, v6, 0x200u);
  return 0LL;
}
