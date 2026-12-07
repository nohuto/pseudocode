/*
 * XREFs of CcGetFlushedValidData
 * Callers:
 *     CcWriteBehindPostProcess
 * Callees:
 *     CcDecrementOpenCount
 *     CcFindBitmapRangeToClean
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MmGetControlAreaPartition
 */

LARGE_INTEGER __stdcall CcGetFlushedValidData(PSECTION_OBJECT_POINTERS SectionObjectPointer, BOOLEAN BcbListHeld)
{
  char *SharedCacheMap; // rdi
  __int64 v5; // r13
  LARGE_INTEGER v6; // rbx
  __int64 v8; // rcx
  __int64 *BitmapRangeToClean; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // rbx
  unsigned __int8 v17; // al
  struct _KPRCB *v18; // r9
  _DWORD *v19; // r8
  int v20; // eax
  bool v21; // zf
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned __int64 v28; // rbx
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r10
  int v31; // eax
  unsigned __int64 v32; // rbx
  unsigned __int8 v33; // al
  struct _KPRCB *v34; // r10
  _DWORD *v35; // r9
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v44; // eax
  _KLOCK_QUEUE_HANDLE v45; // [rsp+30h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-18h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v45, 0, sizeof(v45));
  if ( BcbListHeld )
  {
    SharedCacheMap = (char *)SectionObjectPointer->SharedCacheMap;
LABEL_3:
    v5 = *((_QWORD *)SharedCacheMap + 67);
    if ( *(_QWORD *)(MmGetControlAreaPartition((__int64)SectionObjectPointer) + 8) != v5 )
    {
      KeBugCheckEx(0x34u, 0x2416uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    v6 = *(LARGE_INTEGER *)(SharedCacheMap + 48);
    if ( *((_DWORD *)SharedCacheMap + 28) )
    {
      v8 = *((_QWORD *)SharedCacheMap + 21);
      if ( v8 && *(_DWORD *)(v8 + 8) )
      {
        BitmapRangeToClean = CcFindBitmapRangeToClean(v8, 0LL);
        v6.QuadPart = (BitmapRangeToClean[2] + *((unsigned int *)BitmapRangeToClean + 6)) << 12;
      }
      v10 = SharedCacheMap + 16;
      v11 = (_QWORD *)*((_QWORD *)SharedCacheMap + 2);
      v12 = (__int64)(v11 - 2);
      while ( v11 != v10 && (*(_WORD *)v12 != 765 || !*(_BYTE *)(v12 + 2)) )
      {
        v12 = *v11 - 16LL;
        v11 = (_QWORD *)*v11;
      }
      if ( (_QWORD *)(v12 + 16) != v10 && *(_QWORD *)(v12 + 8) < v6.QuadPart )
      {
        v6 = *(LARGE_INTEGER *)(v12 + 8);
      }
    }
    if ( !BcbListHeld )
    {
      ExReleaseFastMutex((PFAST_MUTEX)(SharedCacheMap + 288));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &v45);
      CcDecrementOpenCount((__int64)SharedCacheMap);
      KxReleaseQueuedSpinLock((signed __int64)&v45, v37, v38, v39);
      OldIrql = v45.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v45.OldIrql <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v44 = ~(unsigned __int16)(-1LL << (v45.OldIrql + 1));
          v21 = (v44 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v44;
          if ( v21 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
    }
    return v6;
  }
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  SharedCacheMap = (char *)SectionObjectPointer->SharedCacheMap;
  if ( SharedCacheMap )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*((_QWORD *)SharedCacheMap + 67) + 768LL), &v45);
    ++*((_DWORD *)SharedCacheMap + 1);
    ++*((_DWORD *)SharedCacheMap + 136);
    KxReleaseQueuedSpinLock((signed __int64)&v45, v22, v23, v24);
    v28 = v45.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v29 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && v45.OldIrql <= 0xFu && v29 >= 2u )
      {
        v30 = KeGetCurrentPrcb();
        v27 = (__int64)v30->SchedulerAssist;
        v25 = -1LL << (v45.OldIrql + 1);
        v31 = ~(unsigned __int16)v25;
        v21 = (v31 & *(_DWORD *)(v27 + 20)) == 0;
        v26 = (unsigned int)v31 & *(_DWORD *)(v27 + 20);
        *(_DWORD *)(v27 + 20) = v26;
        if ( v21 )
        {
          KiRemoveSystemWorkPriorityKick(v30);
        }
      }
    }
    __writecr8(v28);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v25, v26, v27);
    v32 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v33 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && LockHandle.OldIrql <= 0xFu && v33 >= 2u )
      {
        v34 = KeGetCurrentPrcb();
        v35 = v34->SchedulerAssist;
        v36 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v21 = (v36 & v35[5]) == 0;
        v35[5] &= v36;
        if ( v21 )
        {
          KiRemoveSystemWorkPriorityKick(v34);
        }
      }
    }
    __writecr8(v32);
    ExAcquireFastMutex((PFAST_MUTEX)(SharedCacheMap + 288));
    goto LABEL_3;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v13, v14, v15);
  v16 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v17 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && LockHandle.OldIrql <= 0xFu && v17 >= 2u )
    {
      v18 = KeGetCurrentPrcb();
      v19 = v18->SchedulerAssist;
      v20 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v21 = (v20 & v19[5]) == 0;
      v19[5] &= v20;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick(v18);
      }
    }
  }
  __writecr8(v16);
  return (LARGE_INTEGER)0x7FFFFFFFFFFFFFFFLL;
}
