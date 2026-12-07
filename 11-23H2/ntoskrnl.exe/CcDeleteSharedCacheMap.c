/*
 * XREFs of CcDeleteSharedCacheMap
 * Callers:
 *     CcDeleteSectionsForPartition
 *     CcInitializeCacheMapInternal
 *     CcUninitializeCacheMap
 *     CcWriteBehindPostProcess
 * Callees:
 *     CcDecrementPrivateVolumeUseCount
 *     CcDecrementVolumeUseCountWithDelete
 *     CcDeleteBcbs
 *     CcDeleteMbcb
 *     CcDereferencePartition
 *     CcFreeSharedCacheMapIgnoreNull
 *     CcPostPVCMForDeleteToPartition
 *     CcUnmapAndPurge
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     FsRtlReleaseFile
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObFastDereferenceObjectDeferDelete
 *     ObFastReplaceObject
 *     ObfDereferenceObject
 */

void __fastcall CcDeleteSharedCacheMap(
        _QWORD *Entry,
        PKLOCK_QUEUE_HANDLE LockHandle,
        signed __int64 a3,
        int a4,
        PFILE_OBJECT FileObject)
{
  __int64 v5; // r12
  __int64 v7; // r9
  __int64 v11; // rsi
  char *v12; // rax
  __int64 v13; // rdx
  __int64 *v14; // rcx
  __int64 v15; // r8
  PVOID *v16; // rcx
  PVOID *v17; // rcx
  PVOID *v18; // rcx
  __int64 v19; // rcx
  __int64 *v20; // rdx
  __int64 *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 SchedulerAssist; // r9
  unsigned __int64 v25; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v28; // eax
  bool v29; // zf
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v31; // al
  struct _KPRCB *v32; // r10
  _DWORD *v33; // r9
  int v34; // eax
  __int64 v35; // r9
  void *v36; // rcx
  _DWORD *v37; // rbx
  void *v38; // rax
  __int64 v39; // rcx
  unsigned __int64 v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  unsigned __int64 v45; // rbx
  unsigned __int8 v46; // al
  struct _KPRCB *v47; // r10
  _DWORD *v48; // r9
  int v49; // eax
  _QWORD *v50; // rcx
  _QWORD *v51; // rcx
  _QWORD *v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  int v55; // [rsp+50h] [rbp-78h]
  char v56; // [rsp+D0h] [rbp+8h] BYREF

  v5 = Entry[67];
  v7 = 0LL;
  v55 = 0;
  v11 = 0LL;
  if ( CcEnablePerVolumeLazyWriter )
  {
    v11 = Entry[75];
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v5 + 1296)) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( v11 && _InterlockedIncrement64((volatile signed __int64 *)(v11 + 8)) <= 1 )
  {
    __fastfail(0xEu);
  }
  v12 = (char *)(Entry + 17);
  v13 = Entry[17];
  v14 = (__int64 *)Entry[18];
  if ( *(char **)(*(_QWORD *)v12 + 8LL) != v12 || (char *)*v14 != v12 )
  {
    goto LABEL_87;
  }
  v15 = (unsigned __int8)CcEnablePerVolumeLazyWriter;
  *v14 = v13;
  *(_QWORD *)(v13 + 8) = v14;
  if ( (_BYTE)v15 )
  {
    v13 = Entry[71];
    v16 = (PVOID *)Entry[72];
    if ( *(_QWORD **)(v13 + 8) != Entry + 71 || *v16 != Entry + 71 )
    {
      goto LABEL_87;
    }
    *v16 = (PVOID)v13;
    *(_QWORD *)(v13 + 8) = v16;
  }
  if ( (Entry[19] & 0x3000000) != 0 )
  {
    v13 = Entry[15];
    v17 = (PVOID *)Entry[16];
    if ( *(_QWORD **)(v13 + 8) != Entry + 15 || *v17 != Entry + 15 )
    {
      goto LABEL_87;
    }
    *v17 = (PVOID)v13;
    *(_QWORD *)(v13 + 8) = v17;
    if ( (_BYTE)v15 )
    {
      v13 = Entry[73];
      v18 = (PVOID *)Entry[74];
      if ( *(_QWORD **)(v13 + 8) != Entry + 73 || *v18 != Entry + 73 )
      {
        goto LABEL_87;
      }
      *v18 = (PVOID)v13;
      *(_QWORD *)(v13 + 8) = v18;
    }
  }
  *(_QWORD *)(*(_QWORD *)((Entry[12] & 0xFFFFFFFFFFFFFFF0uLL) + 0x28) + 8LL) = 0LL;
  *((_DWORD *)Entry + 38) |= 0x80020u;
  if ( LockHandle )
  {
    ++CcSectionDeletionSequencePhase1;
  }
  else if ( !*(_BYTE *)(v5 + 1294) )
  {
    KeBugCheckEx(0x34u, 0xFE3uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v19 = Entry[75];
  if ( v19 )
  {
    v55 = CcDecrementPrivateVolumeUseCount(v19);
    if ( !v55 )
    {
      v15 = *(_QWORD *)(v11 + 592);
      v20 = *(__int64 **)(v11 + 600);
      if ( *(_QWORD *)(v15 + 8) == v11 + 592 && *v20 == v11 + 592 )
      {
        *v20 = v15;
        *(_QWORD *)(v15 + 8) = v20;
        v13 = *(_QWORD *)(v11 + 576);
        v21 = *(__int64 **)(v11 + 584);
        if ( *(_QWORD *)(v13 + 8) == v11 + 576 && *v21 == v11 + 576 )
        {
          *v21 = v13;
          *(_QWORD *)(v13 + 8) = v21;
          goto LABEL_30;
        }
      }
LABEL_87:
      __fastfail(3u);
    }
  }
LABEL_30:
  KxReleaseQueuedSpinLock(a3, v13, v15, v7);
  v25 = *(unsigned __int8 *)(a3 + 16);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v25 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v22 = -1LL << ((unsigned __int8)v25 + 1);
      SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
      v28 = ~(unsigned __int16)v22;
      v29 = (v28 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
      v23 = (unsigned int)v28 & *(_DWORD *)(SchedulerAssist + 20);
      *(_DWORD *)(SchedulerAssist + 20) = v23;
      if ( v29 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v25);
  if ( LockHandle )
  {
    KxReleaseQueuedSpinLock((signed __int64)LockHandle, v22, v23, SchedulerAssist);
    OldIrql = LockHandle->OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v31 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v31 <= 0xFu && (unsigned __int8)OldIrql <= 0xFu && v31 >= 2u )
      {
        v32 = KeGetCurrentPrcb();
        v33 = v32->SchedulerAssist;
        v34 = ~(unsigned __int16)(-1LL << ((unsigned __int8)OldIrql + 1));
        v29 = (v34 & v33[5]) == 0;
        v33[5] &= v34;
        if ( v29 )
        {
          KiRemoveSystemWorkPriorityKick(v32);
        }
      }
    }
    __writecr8(OldIrql);
  }
  if ( (_QWORD *)Entry[2] != Entry + 2 )
  {
    CcDeleteBcbs((__int64)Entry);
  }
  CcUnmapAndPurge((__int64)Entry, Entry[1] >= 0x100000LL);
  if ( a4 )
  {
    FsRtlReleaseFile(FileObject);
    ObFastDereferenceObjectDeferDelete(Entry + 12, (unsigned __int64)FileObject, 0x63536343u);
  }
  v36 = (void *)Entry[22];
  if ( v36 )
  {
    ObfDereferenceObject(v36);
    Entry[22] = 0LL;
  }
  if ( Entry[21] )
  {
    CcDeleteMbcb((__int64)Entry);
  }
  v37 = (_DWORD *)Entry[64];
  v56 = 0;
  CcDecrementVolumeUseCountWithDelete(v37, 0LL, &v56, v35);
  if ( v56 )
  {
    ExFreePoolWithTag(v37, 'mVcC');
  }
  v38 = (void *)ObFastReplaceObject(Entry + 12, 0LL);
  ObfDereferenceObject(v38);
  v39 = Entry[35];
  if ( v39 )
  {
    do
    {
      v40 = v39 & 0xFFFFFFFFFFFFFFFEuLL;
      v41 = *(_QWORD *)v40;
      KeSetEvent((PRKEVENT)(v40 + 8), 0, 0);
      v39 = v41;
    }
    while ( v41 );
  }
  if ( LockHandle )
  {
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, LockHandle);
    ++CcSectionDeletionSequencePhase2;
    KxReleaseQueuedSpinLock((signed __int64)LockHandle, v42, v43, v44);
    v45 = LockHandle->OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v46 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v46 <= 0xFu && (unsigned __int8)v45 <= 0xFu && v46 >= 2u )
      {
        v47 = KeGetCurrentPrcb();
        v48 = v47->SchedulerAssist;
        v49 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v45 + 1));
        v29 = (v49 & v48[5]) == 0;
        v48[5] &= v49;
        if ( v29 )
        {
          KiRemoveSystemWorkPriorityKick(v47);
        }
      }
    }
    __writecr8(v45);
  }
  v50 = (_QWORD *)Entry[11];
  if ( v50 != Entry + 7 && v50 )
  {
    ExFreePoolWithTag(v50, 0);
  }
  v51 = (_QWORD *)Entry[23];
  if ( v51 && v51 != Entry + 44 )
  {
    ExFreePoolWithTag(v51, 0);
  }
  v52 = (_QWORD *)Entry[24];
  if ( v52 && v52 != Entry + 44 )
  {
    ExFreePoolWithTag(v52, 0);
  }
  CcDereferencePartition(v5);
  if ( v11 )
  {
    if ( _InterlockedDecrement64((volatile signed __int64 *)(v11 + 8)) <= -1 )
    {
      __fastfail(0xEu);
    }
    if ( !v55 )
    {
      DbgPrintEx(
        0x7Fu,
        2u,
        "[%04x:%04x]CcDeleteSharedCacheMap: QUEUE-DEL-PVCM SCM:%p, VCM:%p(vid:%2lx), PVCM:%p(vid:%2lx)\n",
        LODWORD(KeGetCurrentThread()[1].CycleTime),
        KeGetCurrentThread()[1].CurrentRunTime,
        Entry,
        (const void *)Entry[64],
        *(_DWORD *)(Entry[64] + 204LL),
        (const void *)v11,
        *(_DWORD *)(v11 + 24));
      CcPostPVCMForDeleteToPartition(v11, 0, v53, v54);
    }
  }
  if ( EnableFeatureServicing_45016043 )
  {
    CcFreeSharedCacheMapIgnoreNull(Entry);
  }
  else
  {
    ExFreePoolWithTag(Entry, 0);
  }
}
