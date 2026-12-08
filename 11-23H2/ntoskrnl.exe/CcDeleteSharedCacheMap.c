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
  __int64 v10; // rsi
  char *v11; // rax
  __int64 v12; // rdx
  char **v13; // rcx
  char v14; // r8
  _QWORD **v15; // rdx
  PVOID *v16; // rcx
  _QWORD **v17; // rdx
  PVOID *v18; // rcx
  _QWORD **v19; // rdx
  PVOID *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  _QWORD *v23; // rdx
  __int64 v24; // rdx
  _QWORD *v25; // rax
  unsigned __int64 v26; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v30; // eax
  bool v31; // zf
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v33; // al
  struct _KPRCB *v34; // r10
  _DWORD *v35; // r9
  int v36; // eax
  void *v37; // rcx
  _DWORD *v38; // rbx
  void *v39; // rax
  __int64 v40; // rcx
  unsigned __int64 v41; // rcx
  __int64 v42; // rbx
  unsigned __int64 v43; // rbx
  unsigned __int8 v44; // al
  struct _KPRCB *v45; // r10
  _DWORD *v46; // r9
  int v47; // eax
  _QWORD *v48; // rcx
  _QWORD *v49; // rcx
  _QWORD *v50; // rcx
  int v51; // [rsp+50h] [rbp-78h]
  char v52; // [rsp+D0h] [rbp+8h] BYREF

  v5 = Entry[67];
  v51 = 0;
  v10 = 0LL;
  if ( CcEnablePerVolumeLazyWriter )
  {
    v10 = Entry[75];
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v5 + 1296)) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( v10 && _InterlockedIncrement64((volatile signed __int64 *)(v10 + 8)) <= 1 )
  {
    __fastfail(0xEu);
  }
  v11 = (char *)(Entry + 17);
  v12 = Entry[17];
  v13 = (char **)Entry[18];
  if ( *(char **)(*(_QWORD *)v11 + 8LL) != v11 || *v13 != v11 )
  {
    goto LABEL_87;
  }
  v14 = CcEnablePerVolumeLazyWriter;
  *v13 = (char *)v12;
  *(_QWORD *)(v12 + 8) = v13;
  if ( v14 )
  {
    v15 = (_QWORD **)Entry[71];
    v16 = (PVOID *)Entry[72];
    if ( v15[1] != Entry + 71 || *v16 != Entry + 71 )
    {
      goto LABEL_87;
    }
    *v16 = v15;
    v15[1] = v16;
  }
  if ( (Entry[19] & 0x3000000) != 0 )
  {
    v17 = (_QWORD **)Entry[15];
    v18 = (PVOID *)Entry[16];
    if ( v17[1] != Entry + 15 || *v18 != Entry + 15 )
    {
      goto LABEL_87;
    }
    *v18 = v17;
    v17[1] = v18;
    if ( v14 )
    {
      v19 = (_QWORD **)Entry[73];
      v20 = (PVOID *)Entry[74];
      if ( v19[1] != Entry + 73 || *v20 != Entry + 73 )
      {
        goto LABEL_87;
      }
      *v20 = v19;
      v19[1] = v20;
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
  v21 = Entry[75];
  if ( v21 )
  {
    v51 = CcDecrementPrivateVolumeUseCount(v21);
    if ( !v51 )
    {
      v22 = *(_QWORD *)(v10 + 592);
      v23 = *(_QWORD **)(v10 + 600);
      if ( *(_QWORD *)(v22 + 8) == v10 + 592 && *v23 == v10 + 592 )
      {
        *v23 = v22;
        *(_QWORD *)(v22 + 8) = v23;
        v24 = *(_QWORD *)(v10 + 576);
        v25 = *(_QWORD **)(v10 + 584);
        if ( *(_QWORD *)(v24 + 8) == v10 + 576 && *v25 == v10 + 576 )
        {
          *v25 = v24;
          *(_QWORD *)(v24 + 8) = v25;
          goto LABEL_30;
        }
      }
LABEL_87:
      __fastfail(3u);
    }
  }
LABEL_30:
  KxReleaseQueuedSpinLock(a3);
  v26 = *(unsigned __int8 *)(a3 + 16);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v26 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v30 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v26 + 1));
      v31 = (v30 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v30;
      if ( v31 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v26);
  if ( LockHandle )
  {
    KxReleaseQueuedSpinLock((signed __int64)LockHandle);
    OldIrql = LockHandle->OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v33 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && (unsigned __int8)OldIrql <= 0xFu && v33 >= 2u )
      {
        v34 = KeGetCurrentPrcb();
        v35 = v34->SchedulerAssist;
        v36 = ~(unsigned __int16)(-1LL << ((unsigned __int8)OldIrql + 1));
        v31 = (v36 & v35[5]) == 0;
        v35[5] &= v36;
        if ( v31 )
        {
          KiRemoveSystemWorkPriorityKick(v34);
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
  v37 = (void *)Entry[22];
  if ( v37 )
  {
    ObfDereferenceObject(v37);
    Entry[22] = 0LL;
  }
  if ( Entry[21] )
  {
    CcDeleteMbcb((__int64)Entry);
  }
  v38 = (_DWORD *)Entry[64];
  v52 = 0;
  CcDecrementVolumeUseCountWithDelete(v38, 0, &v52);
  if ( v52 )
  {
    ExFreePoolWithTag(v38, 'mVcC');
  }
  v39 = (void *)ObFastReplaceObject(Entry + 12, 0LL);
  ObfDereferenceObject(v39);
  v40 = Entry[35];
  if ( v40 )
  {
    do
    {
      v41 = v40 & 0xFFFFFFFFFFFFFFFEuLL;
      v42 = *(_QWORD *)v41;
      KeSetEvent((PRKEVENT)(v41 + 8), 0, 0);
      v40 = v42;
    }
    while ( v42 );
  }
  if ( LockHandle )
  {
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, LockHandle);
    ++CcSectionDeletionSequencePhase2;
    KxReleaseQueuedSpinLock((signed __int64)LockHandle);
    v43 = LockHandle->OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v44 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v44 <= 0xFu && (unsigned __int8)v43 <= 0xFu && v44 >= 2u )
      {
        v45 = KeGetCurrentPrcb();
        v46 = v45->SchedulerAssist;
        v47 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v43 + 1));
        v31 = (v47 & v46[5]) == 0;
        v46[5] &= v47;
        if ( v31 )
        {
          KiRemoveSystemWorkPriorityKick(v45);
        }
      }
    }
    __writecr8(v43);
  }
  v48 = (_QWORD *)Entry[11];
  if ( v48 != Entry + 7 && v48 )
  {
    ExFreePoolWithTag(v48, 0);
  }
  v49 = (_QWORD *)Entry[23];
  if ( v49 && v49 != Entry + 44 )
  {
    ExFreePoolWithTag(v49, 0);
  }
  v50 = (_QWORD *)Entry[24];
  if ( v50 && v50 != Entry + 44 )
  {
    ExFreePoolWithTag(v50, 0);
  }
  CcDereferencePartition(v5);
  if ( v10 )
  {
    if ( _InterlockedDecrement64((volatile signed __int64 *)(v10 + 8)) <= -1 )
    {
      __fastfail(0xEu);
    }
    if ( !v51 )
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
        (const void *)v10,
        *(_DWORD *)(v10 + 24));
      CcPostPVCMForDeleteToPartition(v10, 0);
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
