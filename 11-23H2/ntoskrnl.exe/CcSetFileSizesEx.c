/*
 * XREFs of CcSetFileSizesEx
 * Callers:
 *     CcSetFileSizes
 * Callees:
 *     CcDecrementOpenCount
 *     CcDeleteBcbs
 *     CcDeleteMbcb
 *     CcExtendVacbArray
 *     CcPurgeAndClearCacheSection
 *     CcPurgeCacheSection
 *     CcUnmapVacbArray
 *     FsRtlIsNtstatusExpected
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MmExtendSection
 *     MmFlushSection
 *     RtlRaiseStatus
 */

NTSTATUS __stdcall CcSetFileSizesEx(PFILE_OBJECT FileObject, PCC_FILE_SIZES FileSizes)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rsi
  LARGE_INTEGER AllocationSize; // r14
  _LARGE_INTEGER ValidDataLength; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 SharedCacheMap; // rdi
  char v9; // r13
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // r14
  KSPIN_LOCK *v18; // r14
  LARGE_INTEGER v19; // rcx
  NTSTATUS v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int64 v24; // rdi
  NTSTATUS result; // eax
  unsigned __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 SchedulerAssist; // r9
  unsigned __int64 OldIrql; // r14
  unsigned __int64 v31; // r14
  __int64 v32; // rcx
  NTSTATUS v33; // eax
  NTSTATUS v34; // r14d
  unsigned __int64 v35; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v38; // eax
  bool v39; // zf
  unsigned __int8 v40; // al
  struct _KPRCB *v41; // r10
  _DWORD *v42; // r9
  int v43; // eax
  unsigned __int64 v44; // rbx
  unsigned __int8 v45; // al
  struct _KPRCB *v46; // r9
  _DWORD *v47; // r8
  int v48; // eax
  unsigned __int8 v49; // al
  struct _KPRCB *v50; // r10
  int v51; // eax
  unsigned __int8 v52; // al
  struct _KPRCB *v53; // r10
  _DWORD *v54; // r9
  int v55; // eax
  unsigned __int8 v56; // al
  struct _KPRCB *v57; // r10
  _DWORD *v58; // r9
  int v59; // eax
  unsigned __int8 v60; // al
  struct _KPRCB *v61; // r9
  _DWORD *v62; // r8
  int v63; // eax
  unsigned __int8 v64; // al
  struct _KPRCB *v65; // r9
  _DWORD *v66; // r8
  int v67; // eax
  __int128 v68; // [rsp+30h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE v69; // [rsp+40h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp+40h] BYREF
  LARGE_INTEGER v72; // [rsp+B8h] [rbp+48h] BYREF
  PSECTION_OBJECT_POINTERS v73; // [rsp+C0h] [rbp+50h]
  PKSPIN_LOCK SpinLock; // [rsp+C8h] [rbp+58h]

  SectionObjectPointer = FileObject->SectionObjectPointer;
  AllocationSize = FileSizes->AllocationSize;
  ValidDataLength = FileSizes->ValidDataLength;
  FileOffset = FileSizes->FileSize;
  v68 = 0LL;
  v73 = SectionObjectPointer;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v72 = AllocationSize;
  memset(&v69, 0, sizeof(v69));
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  SharedCacheMap = (__int64)SectionObjectPointer->SharedCacheMap;
  v9 = 1;
  if ( SharedCacheMap && *(_QWORD *)(SharedCacheMap + 176) )
  {
    SpinLock = (PKSPIN_LOCK)(*(_QWORD *)(SharedCacheMap + 536) + 768LL);
    KeAcquireInStackQueuedSpinLock(SpinLock, &v69);
    if ( AllocationSize.QuadPart <= *(_QWORD *)(SharedCacheMap + 32) )
    {
      goto LABEL_4;
    }
    ++*(_DWORD *)(SharedCacheMap + 4);
    ++*(_DWORD *)(SharedCacheMap + 544);
    KxReleaseQueuedSpinLock((signed __int64)&v69, v10, v11, v12);
    OldIrql = v69.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v69.OldIrql <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
        v27 = -1LL << (v69.OldIrql + 1);
        v38 = ~(unsigned __int16)v27;
        v39 = (v38 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
        v28 = (unsigned int)v38 & *(_DWORD *)(SchedulerAssist + 20);
        *(_DWORD *)(SchedulerAssist + 20) = v28;
        if ( v39 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v27, v28, SchedulerAssist);
    v31 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v40 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v40 <= 0xFu && LockHandle.OldIrql <= 0xFu && v40 >= 2u )
      {
        v41 = KeGetCurrentPrcb();
        v42 = v41->SchedulerAssist;
        v43 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v39 = (v43 & v42[5]) == 0;
        v42[5] &= v43;
        if ( v39 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v41);
        }
      }
    }
    __writecr8(v31);
    v72.QuadPart += 0xFFFFFLL;
    v32 = *(_QWORD *)(SharedCacheMap + 176);
    v72.LowPart &= 0xFFF00000;
    v9 = 0;
    v33 = MmExtendSection(v32, &v72, 1);
    v34 = v33;
    if ( v33 < 0 )
    {
      if ( !FsRtlIsNtstatusExpected(v33) )
      {
        v34 = STATUS_UNEXPECTED_MM_EXTEND_ERR;
      }
    }
    else
    {
      v34 = CcExtendVacbArray(SharedCacheMap, v72.QuadPart);
    }
    KeAcquireInStackQueuedSpinLock(SpinLock, &v69);
    CcDecrementOpenCount(SharedCacheMap);
    if ( v34 < 0 )
    {
      KeReleaseInStackQueuedSpinLock(&v69);
      RtlRaiseStatus(v34);
    }
    SharedCacheMap = (__int64)v73->SharedCacheMap;
    if ( SharedCacheMap )
    {
LABEL_4:
      ++*(_DWORD *)(SharedCacheMap + 4);
      ++*(_DWORD *)(SharedCacheMap + 544);
      if ( v9 )
      {
        KxReleaseQueuedSpinLock((signed __int64)&v69, v10, v11, v12);
        v16 = v69.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v49 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v49 <= 0xFu && v69.OldIrql <= 0xFu && v49 >= 2u )
          {
            v50 = KeGetCurrentPrcb();
            v15 = (__int64)v50->SchedulerAssist;
            v13 = -1LL << (v69.OldIrql + 1);
            v51 = ~(unsigned __int16)v13;
            v39 = (v51 & *(_DWORD *)(v15 + 20)) == 0;
            v14 = (unsigned int)v51 & *(_DWORD *)(v15 + 20);
            *(_DWORD *)(v15 + 20) = v14;
            if ( v39 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v50);
            }
          }
        }
        __writecr8(v16);
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v13, v14, v15);
        v17 = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v52 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v52 <= 0xFu && LockHandle.OldIrql <= 0xFu && v52 >= 2u )
          {
            v53 = KeGetCurrentPrcb();
            v54 = v53->SchedulerAssist;
            v55 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v39 = (v55 & v54[5]) == 0;
            v54[5] &= v55;
            if ( v39 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v53);
            }
          }
        }
        __writecr8(v17);
        v18 = SpinLock;
        KeAcquireInStackQueuedSpinLock(SpinLock, &v69);
      }
      else
      {
        v18 = SpinLock;
      }
      v19 = *(LARGE_INTEGER *)(SharedCacheMap + 40);
      if ( v19.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( FileOffset.QuadPart < v19.QuadPart )
        {
          *(LARGE_INTEGER *)(SharedCacheMap + 40) = FileOffset;
        }
        *(_LARGE_INTEGER *)(SharedCacheMap + 48) = ValidDataLength;
      }
      v20 = 0;
      if ( FileOffset.QuadPart < *(_QWORD *)(SharedCacheMap + 8) && (*(_DWORD *)(SharedCacheMap + 152) & 4) == 0 )
      {
        KxReleaseQueuedSpinLock((signed __int64)&v69, v10, v11, v12);
        v26 = v69.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v56 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v56 <= 0xFu && v69.OldIrql <= 0xFu && v56 >= 2u )
          {
            v57 = KeGetCurrentPrcb();
            v58 = v57->SchedulerAssist;
            v59 = ~(unsigned __int16)(-1LL << (v69.OldIrql + 1));
            v39 = (v59 & v58[5]) == 0;
            v58[5] &= v59;
            if ( v39 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v57);
            }
          }
        }
        __writecr8(v26);
        v20 = 0;
        if ( CcUnmapVacbArray(SharedCacheMap, (__int64 *)&FileOffset, 0, 0, 0, 0) )
        {
          if ( !FileOffset.QuadPart )
          {
            if ( *(_QWORD *)(SharedCacheMap + 168) )
            {
              CcDeleteMbcb(SharedCacheMap);
            }
            if ( *(_QWORD *)(SharedCacheMap + 16) != SharedCacheMap + 16 )
            {
              CcDeleteBcbs(SharedCacheMap);
            }
          }
          v20 = CcPurgeAndClearCacheSection(SharedCacheMap, &FileOffset);
        }
        KeAcquireInStackQueuedSpinLock(v18, &v69);
      }
      *(LARGE_INTEGER *)(SharedCacheMap + 8) = FileOffset;
      CcDecrementOpenCount(SharedCacheMap);
      KxReleaseQueuedSpinLock((signed __int64)&v69, v21, v22, v23);
      v24 = v69.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v60 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v60 <= 0xFu && v69.OldIrql <= 0xFu && v60 >= 2u )
        {
          v61 = KeGetCurrentPrcb();
          v62 = v61->SchedulerAssist;
          v63 = ~(unsigned __int16)(-1LL << (v69.OldIrql + 1));
          v39 = (v63 & v62[5]) == 0;
          v62[5] &= v63;
          if ( v39 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v61);
          }
        }
      }
      __writecr8(v24);
      return v20;
    }
    else
    {
      KxReleaseQueuedSpinLock((signed __int64)&v69, v10, v11, v12);
      v44 = v69.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v45 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v45 <= 0xFu && v69.OldIrql <= 0xFu && v45 >= 2u )
        {
          v46 = KeGetCurrentPrcb();
          v47 = v46->SchedulerAssist;
          v48 = ~(unsigned __int16)(-1LL << (v69.OldIrql + 1));
          v39 = (v48 & v47[5]) == 0;
          v47[5] &= v48;
          if ( v39 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v46);
          }
        }
      }
      __writecr8(v44);
      return 0;
    }
  }
  else
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
    v35 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v64 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 )
      {
        if ( v64 <= 0xFu && LockHandle.OldIrql <= 0xFu && v64 >= 2u )
        {
          v65 = KeGetCurrentPrcb();
          v66 = v65->SchedulerAssist;
          v67 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v39 = (v67 & v66[5]) == 0;
          v66[5] &= v67;
          if ( v39 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v65);
          }
        }
        SectionObjectPointer = v73;
      }
    }
    __writecr8(v35);
    if ( (FileOffset.LowPart & 0xFFF) == 0 )
    {
      return CcPurgeCacheSection(SectionObjectPointer, &FileOffset, 0, 0) == 0 ? 0xC0000435 : 0;
    }
    MmFlushSection((__int64 *)SectionObjectPointer, (unsigned __int64 *)&FileOffset.QuadPart, 1LL, 0LL, &v68, 0);
    result = v68;
    if ( (int)v68 >= 0 )
    {
      return CcPurgeCacheSection(SectionObjectPointer, &FileOffset, 0, 0) == 0 ? 0xC0000435 : 0;
    }
  }
  return result;
}
