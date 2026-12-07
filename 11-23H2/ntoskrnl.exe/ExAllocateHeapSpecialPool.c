/*
 * XREFs of ExAllocateHeapSpecialPool
 * Callers:
 *     ExAllocateHeapPool
 * Callees:
 *     EtwTracePool
 *     ExGetHeapFromType
 *     ExpFreeHeapSpecialPool
 *     ExpInsertPoolTrackerExpansion
 *     ExpPlFindLimitEntry
 *     ExpPoolTrackerChargeEntry
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 *     MiDeterminePoolType
 *     RtlpHpSegAlloc
 */

unsigned __int64 __fastcall ExAllocateHeapSpecialPool(int a1, ULONG_PTR a2, unsigned int a3)
{
  int v3; // edi
  __int64 v4; // r15
  int v6; // ecx
  unsigned __int8 CurrentIrql; // dl
  __int64 v8; // rax
  unsigned __int64 v9; // rsi
  size_t v10; // rbp
  unsigned __int64 v11; // rbx
  int v12; // eax
  int v13; // edi
  unsigned __int64 v14; // r12
  __int64 v15; // rax
  int v16; // r8d
  unsigned int v17; // edi
  __int64 v18; // r10
  __int64 v19; // rdx
  unsigned int v20; // ebp
  unsigned int v21; // r9d
  __int64 v22; // r14
  int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r13
  _QWORD *LimitEntry; // rax
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 v31; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v34; // eax
  bool v35; // zf
  int v37; // [rsp+30h] [rbp-68h]
  __int64 v38; // [rsp+38h] [rbp-60h]
  __int64 HeapFromType; // [rsp+40h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v41; // [rsp+A0h] [rbp+8h]
  __int64 v42; // [rsp+B8h] [rbp+20h]

  v3 = a1;
  v4 = a3;
  v6 = a1 & 1;
  if ( !v6 && (_bittest(&ExpPoolFlags, 0xAu) & ((v3 & 0x200) == 0)) != 0 )
  {
    v3 |= 0x200u;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > (unsigned __int8)(2 - (v6 != 0)) )
  {
    KeBugCheckEx(0xC1u, CurrentIrql, v3, a2, 0x30uLL);
  }
  HeapFromType = ExGetHeapFromType(v3, 0x80000000, 1);
  v8 = RtlpHpSegAlloc(HeapFromType + 320, 4096LL, 4096LL, 4096LL, 4u);
  v9 = v8;
  if ( !v8 )
  {
    return 0LL;
  }
  memset((void *)(v8 + 16), LOBYTE(SharedUserData.TickCountQuad) | 1, 0xFF0uLL);
  v10 = a2 - 8;
  if ( (v3 & 0x40) == 0 )
  {
    v10 = a2;
  }
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_DWORD *)v9 = v10;
  *(_BYTE *)(v9 + 2) = LOBYTE(SharedUserData.TickCount.LowPart) | 1;
  *(_DWORD *)(v9 + 4) = v4;
  if ( (v3 & 0x40) != 0 )
  {
    *(_DWORD *)v9 |= 0x4000u;
  }
  v11 = (v9 - v10 + 4096) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( (v3 & 0x400) != 0 )
  {
    memset((void *)((v9 - v10 + 4096) & 0xFFFFFFFFFFFFFFF0uLL), 0, v10);
  }
  v12 = MiDeterminePoolType(v9);
  v13 = 0;
  LockHandle.LockQueue = 0LL;
  if ( v12 != 32 )
  {
    v13 = v12;
  }
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v14 = (v10 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( (_DWORD)v4 == PoolHitTag )
  {
    __debugbreak();
  }
  v15 = DWORD1(PerfGlobalGroupMask[0]);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
  {
    v15 = EtwTracePool(3616, v13, v4, v9, (v10 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  LODWORD(v15) = KeGetPcr()->Prcb.Number;
  v16 = PoolTrackTableMask;
  v17 = v13 & 0xFFFFFFDF;
  v18 = PoolTrackTableSize;
  v19 = (__int64)*(&ExPoolTagTables + v15);
  v42 = v19;
  v37 = PoolTrackTableMask;
  v20 = PoolTrackTableMask & ((40543 * v4) ^ ((unsigned __int64)(40543 * v4) >> 32));
  v38 = PoolTrackTableSize;
  v21 = v20;
  v41 = v20;
  while ( 1 )
  {
    v22 = v19 + 80LL * v20;
    if ( *(_DWORD *)v22 == (_DWORD)v4 )
    {
      break;
    }
    if ( *(_DWORD *)v22 )
    {
LABEL_37:
      v20 = v16 & (v20 + 1);
      if ( v20 == v21 )
      {
        ExpInsertPoolTrackerExpansion(v4, v14, v17);
        return v11;
      }
    }
    else
    {
      v23 = *(_DWORD *)(PoolTrackTable + 80LL * v20);
      if ( v23 )
      {
        *(_DWORD *)v22 = v23;
        v19 = v42;
        v24 = *(_QWORD *)(PoolTrackTable + 80LL * v20 + 72);
        if ( v24 )
        {
          *(_QWORD *)(v22 + 72) = v24;
        }
      }
      else
      {
        if ( v20 == v18 - 1 )
        {
          v19 = v42;
          goto LABEL_37;
        }
        KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
        v28 = PoolTrackTable;
        if ( !*(_DWORD *)(PoolTrackTable + 80LL * v20) )
        {
          LimitEntry = ExpPlFindLimitEntry(v4);
          *(_QWORD *)(v28 + 80LL * v20 + 72) = LimitEntry;
          *(_QWORD *)(v22 + 72) = LimitEntry;
          *(_DWORD *)(PoolTrackTable + 80LL * v20) = v4;
          *(_DWORD *)v22 = v4;
        }
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v25, v26, v27);
        OldIrql = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v31 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v31 <= 0xFu && LockHandle.OldIrql <= 0xFu && v31 >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v34 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v35 = (v34 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v34;
            if ( v35 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
        v16 = v37;
        v21 = v41;
        v18 = v38;
        v19 = v42;
      }
    }
  }
  if ( !(unsigned int)ExpPoolTrackerChargeEntry((v17 & 1) == 0, v14, v19 + 80LL * v20) )
  {
    ExpFreeHeapSpecialPool(HeapFromType, v11);
    return 0LL;
  }
  return v11;
}
