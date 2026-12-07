/*
 * XREFs of ExpInsertPoolTrackerExpansion
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPool
 *     ExAllocateHeapSpecialPool
 *     ExInitializePoolTracker
 *     ExInsertPoolTag
 *     ExpInsertPoolTrackerExpansion
 *     ExpResizeBigPageTable
 * Callees:
 *     EtwTracePool
 *     ExAllocateHeapPages
 *     ExpInsertPoolTrackerExpansion
 *     ExPoolCleanupExpansionTable
 *     ExpPlFindLimitEntry
 *     ExpPoolTrackerChargeEntry
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memmove
 *     memset
 */

__int64 __fastcall ExpInsertPoolTrackerExpansion(unsigned int a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned __int64 v4; // rbx
  char v5; // r13
  _QWORD *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r10
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rsi
  _QWORD *v12; // r12
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // r11
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  bool v24; // zf
  unsigned __int64 v25; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v27; // r9
  _DWORD *v28; // r8
  int v29; // eax
  __int64 v30; // rax
  volatile signed __int64 *v31; // rcx
  __int64 v32; // rdi
  void *HeapPages; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  unsigned __int64 v37; // rbx
  int v38; // r8d
  __int64 v39; // r10
  __int64 Number; // rcx
  __int64 v41; // rbx
  int v42; // r9d
  __int64 v43; // rax
  __int64 v44; // r13
  int v45; // edx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  _QWORD *LimitEntry; // rax
  unsigned __int64 v51; // rsi
  unsigned __int8 v52; // al
  struct _KPRCB *v53; // r10
  _DWORD *v54; // r9
  int v55; // eax
  unsigned __int64 v56; // rsi
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r9
  unsigned __int64 v60; // rbx
  unsigned __int8 v61; // al
  struct _KPRCB *v62; // r10
  _DWORD *v63; // r9
  int v64; // eax
  unsigned __int64 v65; // r12
  struct _KPRCB *v66; // r9
  _DWORD *v67; // r8
  __int64 v68; // [rsp+38h] [rbp-49h]
  __int64 v69; // [rsp+38h] [rbp-49h]
  unsigned __int64 Size; // [rsp+40h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-39h] BYREF
  __int64 v72; // [rsp+60h] [rbp-21h]
  __int64 v73; // [rsp+68h] [rbp-19h]
  __int64 v74; // [rsp+70h] [rbp-11h]
  _KLOCK_QUEUE_HANDLE v75; // [rsp+78h] [rbp-9h] BYREF
  __int64 v76; // [rsp+90h] [rbp+Fh]
  int v79; // [rsp+100h] [rbp+7Fh]

  v4 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = a3;
  KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
  v8 = PoolTrackTableExpansionSize;
  v9 = 0LL;
  v10 = PoolTrackTableSize;
  v11 = PoolTrackTable;
  v12 = (_QWORD *)PoolTrackTableExpansion;
  v68 = PoolTrackTableSize;
  if ( PoolTrackTableExpansionSize )
  {
    v13 = 0LL;
    do
    {
      v14 = *(_DWORD *)(PoolTrackTableExpansion + 80 * v13);
      if ( v14 == (_DWORD)v4 )
      {
        break;
      }
      if ( !v14 )
      {
        v6 = (_QWORD *)v4;
        *(_DWORD *)(80 * v9 + PoolTrackTableExpansion) = v4;
        v15 = v4 & (-1LL << (dword_140CF8304 & 0x1F));
        if ( (unsigned int)dword_140CF8304 >> 5 )
        {
          v76 = v4 & (-1LL << (dword_140CF8304 & 0x1F));
          v7 = 37
             * (BYTE6(v15)
              + 37
              * (BYTE5(v15)
               + 37
               * (BYTE4(v15)
                + 37 * (BYTE3(v15) + 37 * (BYTE2(v15) + 37 * (BYTE1(v15) + 37 * ((unsigned __int8)v15 + 11623883LL)))))));
          v6 = (char *)qword_140CF8308 + 8 * (((_DWORD)v7 + HIBYTE(v15)) & (((unsigned int)dword_140CF8304 >> 5) - 1));
          while ( 1 )
          {
            v16 = (_QWORD *)*v6;
            v6 = v16;
            if ( ((unsigned __int8)v16 & 1) != 0 )
            {
              break;
            }
            if ( v15 == ((-1LL << (dword_140CF8304 & 0x1F)) & v16[1]) )
            {
              if ( v16 )
              {
                goto LABEL_13;
              }
              break;
            }
          }
        }
        v16 = 0LL;
LABEL_13:
        v12[10 * v9 + 9] = v16;
        break;
      }
      v9 = (unsigned int)(v9 + 1);
      v13 = (unsigned int)v9;
    }
    while ( (unsigned int)v9 < (unsigned __int64)PoolTrackTableExpansionSize );
    v10 = v68;
  }
  if ( (unsigned int)v9 != v8 )
  {
    ExpPoolTrackerChargeEntry((v5 & 1) == 0, a2, (__int64)&v12[10 * v9]);
    result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v17, v18, v19);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      result = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)result <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && (unsigned __int8)result >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v24 = ((unsigned int)result & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= result;
        if ( v24 )
        {
          result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    return result;
  }
  if ( *(_DWORD *)(v11 + 80 * v10 - 80) )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v6, v7, v9);
    v25 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        v27 = KeGetCurrentPrcb();
        v28 = v27->SchedulerAssist;
        v29 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v24 = (v29 & v28[5]) == 0;
        v28[5] &= v29;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick(v27);
        }
      }
    }
    __writecr8(v25);
    v30 = v11 + 80LL * (unsigned int)(v68 - 1);
    if ( (v5 & 1) != 0 )
    {
      v31 = (volatile signed __int64 *)(v30 + 32);
      result = v30 + 40;
    }
    else
    {
      v31 = (volatile signed __int64 *)(v30 + 8);
      result = v30 + 16;
    }
    _InterlockedIncrement64((volatile signed __int64 *)result);
    _InterlockedExchangeAdd64(v31, a2);
    return result;
  }
  v32 = 80 * v8;
  Size = (80 * v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  HeapPages = (void *)ExAllocateHeapPages(Size + 4096, Size + 4096);
  v37 = (unsigned __int64)HeapPages;
  if ( !HeapPages )
  {
    *(_DWORD *)(v11 + 80LL * (unsigned int)(v68 - 1)) = 1818654287;
    result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v34, v35, v36);
    v65 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      result = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)result <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && (unsigned __int8)result >= 2u )
      {
        v66 = KeGetCurrentPrcb();
        v67 = v66->SchedulerAssist;
        result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v24 = ((unsigned int)result & v67[5]) == 0;
        v67[5] &= result;
        if ( v24 )
        {
          result = KiRemoveSystemWorkPriorityKick(v66);
        }
      }
    }
    __writecr8(v65);
    if ( (v5 & 1) != 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v11 + 80LL * (unsigned int)(v68 - 1) + 40));
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 80LL * (unsigned int)(v68 - 1) + 32), a2);
    }
    else
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v11 + 80LL * (unsigned int)(v68 - 1) + 16));
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 80LL * (unsigned int)(v68 - 1) + 8), a2);
    }
    return result;
  }
  if ( v12 )
  {
    memmove(HeapPages, v12, Size);
  }
  memset((void *)(v32 + v37), 0, Size + 4096 - v32);
  PoolTrackTableExpansionSize = (Size + 4096) / 0x50;
  PoolTrackTableExpansion = v37;
  memset(&v75, 0, sizeof(v75));
  if ( PoolHitTag == 1819242320 )
  {
    __debugbreak();
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
  {
    EtwTracePool(3616, 512, 1819242320, v37, Size + 4096);
  }
  v38 = PoolTrackTableMask;
  v39 = PoolTrackTableSize;
  Number = KeGetPcr()->Prcb.Number;
  v41 = PoolTrackTableMask & 0x40DEDA5;
  v73 = PoolTrackTableMask;
  v74 = PoolTrackTableSize;
  v42 = PoolTrackTableMask & 0x40DEDA5;
  v79 = PoolTrackTableMask & 0x40DEDA5;
  v43 = (__int64)*(&ExPoolTagTables + Number);
  v69 = v43;
  while ( 1 )
  {
    v44 = v43 + 80 * v41;
    if ( *(_DWORD *)v44 == 1819242320 )
    {
      break;
    }
    if ( *(_DWORD *)v44 )
    {
LABEL_60:
      v43 = v69;
      v41 = v38 & (unsigned int)(v41 + 1);
      if ( (_DWORD)v41 == v42 )
      {
        v56 = Size;
        ExpInsertPoolTrackerExpansion(1819242320LL, Size + 4096, 512LL);
        goto LABEL_63;
      }
    }
    else
    {
      v45 = *(_DWORD *)(PoolTrackTable + 80 * v41);
      if ( v45 )
      {
        *(_DWORD *)v44 = v45;
        v46 = *(_QWORD *)(PoolTrackTable + 80 * v41 + 72);
        v43 = v69;
        if ( v46 )
        {
          *(_QWORD *)(v44 + 72) = v46;
        }
      }
      else
      {
        if ( (unsigned int)v41 == v39 - 1 )
        {
          goto LABEL_60;
        }
        KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &v75);
        v72 = PoolTrackTable;
        if ( !*(_DWORD *)(PoolTrackTable + 80 * v41) )
        {
          LimitEntry = ExpPlFindLimitEntry(1819242320);
          *(_QWORD *)(v72 + 80 * v41 + 72) = LimitEntry;
          *(_QWORD *)(v44 + 72) = LimitEntry;
          *(_DWORD *)(PoolTrackTable + 80 * v41) = 1819242320;
          *(_DWORD *)v44 = 1819242320;
        }
        KxReleaseQueuedSpinLock((signed __int64)&v75, v47, v48, v49);
        v51 = v75.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v52 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v52 <= 0xFu && v75.OldIrql <= 0xFu && v52 >= 2u )
          {
            v53 = KeGetCurrentPrcb();
            v54 = v53->SchedulerAssist;
            v55 = ~(unsigned __int16)(-1LL << (v75.OldIrql + 1));
            v24 = (v55 & v54[5]) == 0;
            v54[5] &= v55;
            if ( v24 )
            {
              KiRemoveSystemWorkPriorityKick(v53);
            }
          }
        }
        __writecr8(v51);
        v38 = v73;
        v42 = v79;
        v39 = v74;
        v43 = v69;
      }
    }
  }
  v56 = Size;
  ExpPoolTrackerChargeEntry(1, Size + 4096, v44);
LABEL_63:
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v57, v58, v59);
  v60 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v61 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v61 <= 0xFu && LockHandle.OldIrql <= 0xFu && v61 >= 2u )
    {
      v62 = KeGetCurrentPrcb();
      v63 = v62->SchedulerAssist;
      v64 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v24 = (v64 & v63[5]) == 0;
      v63[5] &= v64;
      if ( v24 )
      {
        KiRemoveSystemWorkPriorityKick(v62);
      }
    }
  }
  __writecr8(v60);
  if ( v12 )
  {
    ExPoolCleanupExpansionTable((ULONG_PTR)v12, v56);
  }
  return ExpInsertPoolTrackerExpansion(a1, a2, a3);
}
