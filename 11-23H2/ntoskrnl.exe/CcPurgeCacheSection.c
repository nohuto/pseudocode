/*
 * XREFs of CcPurgeCacheSection
 * Callers:
 *     CcCoherencyFlushAndPurgeCache
 *     CcPurgeAndClearCacheSection
 *     CcSetFileSizesEx
 *     CcUninitializeCacheMap
 *     CcUnmapAndPurge
 *     CcZeroEndOfLastPage
 * Callees:
 *     CcDecrementOpenCount
 *     CcUninitializeCacheMap
 *     CcUnmapVacbArray
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MmCanFileBeTruncated
 *     MmGetControlAreaPartition
 *     MmPurgeSection
 *     MmTrimSection
 */

BOOLEAN __stdcall CcPurgeCacheSection(
        PSECTION_OBJECT_POINTERS SectionObjectPointer,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG Flags)
{
  __int64 v4; // r13
  unsigned int v7; // r12d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char *SharedCacheMap; // rbx
  unsigned __int64 v12; // r15
  BOOLEAN v13; // r15
  bool v15; // zf
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int64 v20; // r15
  __int64 *v21; // r15
  char v22; // al
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned __int64 v26; // rbx
  LONGLONG QuadPart; // rax
  int v28; // ebx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v33; // edx
  unsigned __int8 v34; // al
  struct _KPRCB *v35; // r10
  int v36; // eax
  unsigned __int8 v37; // al
  struct _KPRCB *v38; // r10
  _DWORD *v39; // r9
  int v40; // eax
  _QWORD *i; // r15
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  unsigned __int64 v45; // rbx
  unsigned __int8 v46; // al
  struct _KPRCB *v47; // r9
  _DWORD *v48; // r8
  int v49; // eax
  unsigned __int8 v50; // al
  struct _KPRCB *v51; // r9
  _DWORD *v52; // r8
  int v53; // eax
  _BYTE v54[4]; // [rsp+30h] [rbp-50h] BYREF
  int v55; // [rsp+34h] [rbp-4Ch]
  __int64 v56; // [rsp+38h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE v57; // [rsp+40h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-28h] BYREF
  char *v59; // [rsp+70h] [rbp-10h]
  PSECTION_OBJECT_POINTERS SectionPointera; // [rsp+C0h] [rbp+40h]
  char v62; // [rsp+D8h] [rbp+58h]

  v62 = Flags;
  v4 = Length;
  v55 = -1;
  v54[0] = 0;
  v7 = 0;
  v56 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v57, 0, sizeof(v57));
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  SharedCacheMap = (char *)SectionObjectPointer->SharedCacheMap;
  v59 = SharedCacheMap;
  if ( SharedCacheMap )
  {
    v15 = (*((_DWORD *)SharedCacheMap + 38) & 0x2000) == 0;
    v16 = *((_QWORD *)SharedCacheMap + 67);
    v56 = v16;
    if ( !v15 )
    {
      if ( ((unsigned __int8)FileOffset & 1) == 0 )
      {
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v9, v10);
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
            v33 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v15 = (v33 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v33;
            if ( v15 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
        return 1;
      }
      FileOffset = (PLARGE_INTEGER)((unsigned __int64)FileOffset ^ 1);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v16 + 768), &v57);
    ++*((_DWORD *)SharedCacheMap + 1);
    ++*((_DWORD *)SharedCacheMap + 136);
    KxReleaseQueuedSpinLock((signed __int64)&v57, v17, v18, v19);
    v20 = v57.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v34 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && v57.OldIrql <= 0xFu && v34 >= 2u )
      {
        v35 = KeGetCurrentPrcb();
        v10 = (__int64)v35->SchedulerAssist;
        v8 = -1LL << (v57.OldIrql + 1);
        v36 = ~(unsigned __int16)v8;
        v15 = (v36 & *(_DWORD *)(v10 + 20)) == 0;
        v9 = (unsigned int)v36 & *(_DWORD *)(v10 + 20);
        *(_DWORD *)(v10 + 20) = v9;
        if ( v15 )
        {
          KiRemoveSystemWorkPriorityKick(v35);
        }
      }
    }
    __writecr8(v20);
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v9, v10);
  v12 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v37 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu && LockHandle.OldIrql <= 0xFu && v37 >= 2u )
    {
      v38 = KeGetCurrentPrcb();
      v39 = v38->SchedulerAssist;
      v40 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v15 = (v40 & v39[5]) == 0;
      v39[5] &= v40;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick(v38);
      }
    }
  }
  __writecr8(v12);
  if ( !SharedCacheMap )
  {
    goto LABEL_4;
  }
  v21 = (__int64 *)SectionObjectPointer;
  if ( v56 != *(_QWORD *)(MmGetControlAreaPartition((__int64)SectionObjectPointer) + 8) )
  {
    KeBugCheckEx(0x34u, 0x13F3uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v22 = v62;
  if ( (v62 & 1) != 0 )
  {
    for ( i = SharedCacheMap + 232; (_QWORD *)*i != i; CcUninitializeCacheMap(*(PFILE_OBJECT *)(*i - 88LL), 0LL, 0LL) )
    {
      ;
    }
    v21 = (__int64 *)SectionObjectPointer;
    v22 = v62;
  }
  if ( (v22 & 8) == 0 )
  {
    CcUnmapVacbArray((__int64)SharedCacheMap, (__int64 *)FileOffset, v4, 0, 1, 0);
    goto LABEL_16;
  }
  if ( (int)MmTrimSection(v21, (unsigned __int64 *)&FileOffset->QuadPart, v4, 0) >= 0 )
  {
LABEL_16:
    if ( FileOffset )
    {
      v7 = 1;
    }
LABEL_4:
    if ( (v62 & 4) != 0 )
    {
      v7 |= 2u;
      v55 = 5;
    }
    v13 = MmPurgeSection(SectionObjectPointer, (unsigned __int64 *)&FileOffset->QuadPart, v4, v7, v54);
    if ( !v13 && !(_DWORD)v4 )
    {
      v28 = v55;
      do
      {
        if ( !MmCanFileBeTruncated(SectionObjectPointer, FileOffset) )
        {
          break;
        }
        if ( (v62 & 2) != 0 )
        {
          break;
        }
        KeDelayExecutionThread(0, 0, &CcCollisionDelay);
        if ( !--v28 )
        {
          break;
        }
        v13 = MmPurgeSection(SectionObjectPointer, (unsigned __int64 *)&FileOffset->QuadPart, 0LL, v7, v54);
      }
      while ( !v13 );
      SharedCacheMap = v59;
    }
    if ( SharedCacheMap )
    {
      if ( !(_DWORD)v4 )
      {
        if ( FileOffset )
        {
          QuadPart = FileOffset->QuadPart;
          if ( FileOffset->QuadPart < *((_QWORD *)SharedCacheMap + 47) )
          {
            SectionPointera = (PSECTION_OBJECT_POINTERS)(QuadPart + 0x3FFFF);
            LODWORD(SectionPointera) = (QuadPart + 0x3FFFF) & 0xFFFC0000;
            *((_QWORD *)SharedCacheMap + 47) = (char *)SectionPointera + 0x40000;
          }
        }
        else
        {
          *((_QWORD *)SharedCacheMap + 47) = 0LL;
        }
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v56 + 768), &v57);
      CcDecrementOpenCount((__int64)SharedCacheMap);
      KxReleaseQueuedSpinLock((signed __int64)&v57, v23, v24, v25);
      v26 = v57.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v50 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v50 <= 0xFu && v57.OldIrql <= 0xFu && v50 >= 2u )
        {
          v51 = KeGetCurrentPrcb();
          v52 = v51->SchedulerAssist;
          v53 = ~(unsigned __int16)(-1LL << (v57.OldIrql + 1));
          v15 = (v53 & v52[5]) == 0;
          v52[5] &= v53;
          if ( v15 )
          {
            KiRemoveSystemWorkPriorityKick(v51);
          }
        }
      }
      __writecr8(v26);
    }
    return v13;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v56 + 768), &v57);
  CcDecrementOpenCount((__int64)SharedCacheMap);
  KxReleaseQueuedSpinLock((signed __int64)&v57, v42, v43, v44);
  v45 = v57.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v46 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v46 <= 0xFu && v57.OldIrql <= 0xFu && v46 >= 2u )
    {
      v47 = KeGetCurrentPrcb();
      v48 = v47->SchedulerAssist;
      v49 = ~(unsigned __int16)(-1LL << (v57.OldIrql + 1));
      v15 = (v49 & v48[5]) == 0;
      v48[5] &= v49;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick(v47);
      }
    }
  }
  __writecr8(v45);
  return 0;
}
