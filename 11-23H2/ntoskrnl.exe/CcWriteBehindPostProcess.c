/*
 * XREFs of CcWriteBehindPostProcess
 * Callers:
 *     CcCompleteAsyncWriteBehind
 *     CcWriteBehindAsync
 *     CcWriteBehindInternal
 * Callees:
 *     CcCancelMmWaitForUninitializeCacheMap
 *     CcDeleteSharedCacheMap
 *     CcGetFlushedValidData
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcIsFatalWriteError
 *     CcMmLogLostDelayedWriteError
 *     CcReferenceSharedCacheMapFileObject
 *     CcScheduleLazyWriteScan
 *     CcSetValidData
 *     CcShouldIssueVDLUpdate
 *     CcWriteBehindReleaseFile
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     FsRtlAcquireFileExclusive
 *     FsRtlReleaseFile
 *     KeAcquireInStackQueuedSpinLock
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObFastDereferenceObjectDeferDelete
 */

char __fastcall CcWriteBehindPostProcess(__int64 a1, char a2)
{
  __int64 v3; // r14
  NTSTATUS *v4; // rsi
  __int64 v5; // rdi
  _BYTE *v6; // r12
  int valid; // esi
  _BYTE *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  unsigned __int64 OldIrql; // rbx
  struct _FILE_OBJECT *FileObject; // rsi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // ecx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rbx
  int v25; // eax
  unsigned __int64 v26; // rbx
  struct _FILE_OBJECT *v27; // rbx
  struct _FILE_OBJECT *v28; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v32; // eax
  bool v33; // zf
  unsigned __int8 v34; // al
  struct _KPRCB *v35; // r10
  int v36; // eax
  unsigned __int8 v37; // al
  struct _KPRCB *v38; // r11
  _DWORD *v39; // r10
  int v40; // eax
  unsigned __int64 v41; // rbx
  unsigned __int8 v42; // al
  struct _KPRCB *v43; // r9
  _DWORD *v44; // r8
  int v45; // eax
  _BYTE *v46; // rax
  char v47; // r9
  char v48; // r8
  unsigned __int8 v49; // al
  struct _KPRCB *v50; // r9
  _DWORD *v51; // r8
  int v52; // eax
  KSPIN_LOCK *SpinLock; // [rsp+30h] [rbp-48h]
  NTSTATUS *v54; // [rsp+38h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v56; // [rsp+58h] [rbp-20h] BYREF
  char v57; // [rsp+C0h] [rbp+48h]
  char v58; // [rsp+C8h] [rbp+50h]
  LARGE_INTEGER FlushedValidData; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v60; // [rsp+D8h] [rbp+60h]

  v58 = 0;
  v57 = 0;
  memset(&v56, 0, sizeof(v56));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a2 )
  {
    CcWriteBehindReleaseFile(a1);
  }
  v3 = *(_QWORD *)(a1 + 256);
  v4 = *(NTSTATUS **)(a1 + 112);
  v54 = v4;
  if ( *(_DWORD *)(v3 + 128) == 2 )
  {
    v5 = *(_QWORD *)(v3 + 16);
    v57 = *(_BYTE *)(v3 + 56);
    v60 = *(_QWORD *)(v5 + 536);
    if ( CcEnablePerVolumeLazyWriter )
    {
      v6 = *(_BYTE **)(v5 + 600);
    }
    else
    {
      v6 = 0LL;
    }
  }
  else
  {
    v5 = *(_QWORD *)(v3 + 24);
    v6 = *(_BYTE **)(v3 + 144);
    v60 = *(_QWORD *)(v3 + 136);
  }
  if ( *v4 != STATUS_VERIFY_REQUIRED && CcIsFatalWriteError(v5, *v4) )
  {
    v28 = (struct _FILE_OBJECT *)CcReferenceSharedCacheMapFileObject(v5);
    CcMmLogLostDelayedWriteError(v28, *v4);
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v5 + 96), (unsigned __int64)v28, 0x63536343u);
  }
  valid = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(v5 + 288));
  FlushedValidData = *(LARGE_INTEGER *)(v5 + 40);
  if ( CcShouldIssueVDLUpdate(v5) )
  {
    FlushedValidData = CcGetFlushedValidData(*(PSECTION_OBJECT_POINTERS *)(a1 + 24), 1u);
    if ( FlushedValidData.QuadPart >= *(_QWORD *)(v5 + 40) )
    {
      ExReleaseFastMutex((PFAST_MUTEX)(v5 + 288));
      v27 = (struct _FILE_OBJECT *)CcReferenceSharedCacheMapFileObject(v5);
      valid = CcSetValidData(v27, (__int64 *)&FlushedValidData);
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v5 + 96), (unsigned __int64)v27, 0x63536343u);
      ExAcquireFastMutex((PFAST_MUTEX)(v5 + 288));
      if ( valid < 0 )
      {
        if ( valid != -1073741670 && valid != -2147483626 && valid != -1073741740 )
        {
          FlushedValidData = *(LARGE_INTEGER *)(v5 + 48);
        }
      }
      else
      {
        *(LARGE_INTEGER *)(v5 + 40) = FlushedValidData;
      }
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v5 + 288));
  v8 = (_BYTE *)v60;
  SpinLock = (KSPIN_LOCK *)(v60 + 768);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v60 + 768), &LockHandle);
  v12 = *(_DWORD *)(v5 + 4);
  --*(_DWORD *)(v5 + 544);
  *(_DWORD *)(v5 + 4) = --v12;
  if ( !v12 )
  {
    if ( valid == -1073741740 || valid == -2147483626 || valid == -1073741670 )
    {
      if ( (*(_DWORD *)(v5 + 152) & 0x10000) != 0 )
      {
        CcCancelMmWaitForUninitializeCacheMap(v5);
      }
      if ( !*(_DWORD *)(v5 + 112) )
      {
        CcInsertIntoDirtySharedCacheMapList(v5);
        LOBYTE(v9) = 1;
        goto LABEL_31;
      }
    }
    else
    {
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v9, v10, v11);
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
          v32 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v33 = (v32 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v32;
          if ( v33 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      FileObject = (struct _FILE_OBJECT *)CcReferenceSharedCacheMapFileObject(v5);
      FsRtlAcquireFileExclusive(FileObject);
      KeAcquireInStackQueuedSpinLock(&CcMasterLock, &v56);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      v18 = *(_DWORD *)(v5 + 4);
      if ( !v18
        && (!*(_DWORD *)(v5 + 112)
         && (*(_QWORD *)(v5 + 40) == 0x7FFFFFFFFFFFFFFFLL
          || (*(_DWORD *)(v5 + 152) & 0x400) == 0
          || FlushedValidData.QuadPart >= *(_QWORD *)(v5 + 48))
         || !*(_QWORD *)(v5 + 8) && (*(_DWORD *)(v5 + 152) & 4) == 0) )
      {
        CcDeleteSharedCacheMap((_QWORD *)v5, &v56, (signed __int64)&LockHandle, 1, FileObject);
        *((_QWORD *)v54 + 1) = 0LL;
LABEL_18:
        if ( v57 )
        {
          KeSetEvent((PRKEVENT)(v3 + 32), 0, 0);
        }
        return 1;
      }
      if ( *(_DWORD *)(v5 + 112) )
      {
        if ( (*(_DWORD *)(v5 + 152) & 0x10000) != 0 )
        {
          CcCancelMmWaitForUninitializeCacheMap(v5);
        }
      }
      else if ( !v18 )
      {
        CcInsertIntoDirtySharedCacheMapList(v5);
        v58 = 1;
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v15, v16, v17);
      v23 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v34 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && LockHandle.OldIrql <= 0xFu && v34 >= 2u )
        {
          v35 = KeGetCurrentPrcb();
          v22 = (__int64)v35->SchedulerAssist;
          v20 = -1LL << (LockHandle.OldIrql + 1);
          v36 = ~(unsigned __int16)v20;
          v33 = (v36 & *(_DWORD *)(v22 + 20)) == 0;
          v21 = (unsigned int)v36 & *(_DWORD *)(v22 + 20);
          *(_DWORD *)(v22 + 20) = v21;
          if ( v33 )
          {
            KiRemoveSystemWorkPriorityKick(v35);
          }
        }
      }
      __writecr8(v23);
      KxReleaseQueuedSpinLock((signed __int64)&v56, v20, v21, v22);
      v24 = v56.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v37 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu && v56.OldIrql <= 0xFu && v37 >= 2u )
        {
          v38 = KeGetCurrentPrcb();
          v39 = v38->SchedulerAssist;
          v40 = ~(unsigned __int16)(-1LL << (v56.OldIrql + 1));
          v33 = (v40 & v39[5]) == 0;
          v39[5] &= v40;
          if ( v33 )
          {
            KiRemoveSystemWorkPriorityKick(v38);
          }
        }
      }
      __writecr8(v24);
      FsRtlReleaseFile(FileObject);
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v5 + 96), (unsigned __int64)FileObject, 0x63536343u);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      v8 = (_BYTE *)v60;
    }
  }
  LOBYTE(v9) = v58;
LABEL_31:
  v25 = *(_DWORD *)(v5 + 152);
  if ( (v25 & 0x10000) == 0 || *(_BYTE *)(a1 + 136) )
  {
    if ( *((_QWORD *)v54 + 1) != 35422LL )
    {
      *(_DWORD *)(v5 + 152) = v25 & 0xFFFFFFDF;
    }
    if ( (_BYTE)v9 )
    {
      if ( CcEnablePerVolumeLazyWriter )
      {
        v46 = (_BYTE *)(*(_QWORD *)(v5 + 600) + 986LL);
      }
      else
      {
        v46 = (_BYTE *)(*(_QWORD *)(v5 + 536) + 1050LL);
      }
      *v46 = 1;
      if ( _bittest((const signed __int32 *)(v5 + 152), 0x10u) )
      {
        v47 = 1;
        v48 = 1;
      }
      else
      {
        v47 = 0;
        v48 = 0;
      }
      CcScheduleLazyWriteScan(v8, v6, v48, v47);
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v9, v10, v11);
    v26 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v49 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v49 <= 0xFu && LockHandle.OldIrql <= 0xFu && v49 >= 2u )
      {
        v50 = KeGetCurrentPrcb();
        v51 = v50->SchedulerAssist;
        v52 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v33 = (v52 & v51[5]) == 0;
        v51[5] &= v52;
        if ( v33 )
        {
          KiRemoveSystemWorkPriorityKick(v50);
        }
      }
    }
    __writecr8(v26);
    goto LABEL_18;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v9, v10, v11);
  v41 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v42 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && LockHandle.OldIrql <= 0xFu && v42 >= 2u )
    {
      v43 = KeGetCurrentPrcb();
      v44 = v43->SchedulerAssist;
      v45 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v33 = (v45 & v44[5]) == 0;
      v44[5] &= v45;
      if ( v33 )
      {
        KiRemoveSystemWorkPriorityKick(v43);
      }
    }
  }
  __writecr8(v41);
  *(_BYTE *)(a1 + 137) = 1;
  return 0;
}
