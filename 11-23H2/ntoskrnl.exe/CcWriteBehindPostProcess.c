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
  int v9; // eax
  unsigned __int64 OldIrql; // rbx
  struct _FILE_OBJECT *FileObject; // rsi
  int v12; // ecx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rbx
  char v16; // dl
  int v17; // eax
  unsigned __int64 v18; // rbx
  struct _FILE_OBJECT *v19; // rbx
  struct _FILE_OBJECT *v20; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v24; // eax
  bool v25; // zf
  unsigned __int8 v26; // al
  struct _KPRCB *v27; // r10
  _DWORD *v28; // r9
  int v29; // eax
  unsigned __int8 v30; // al
  struct _KPRCB *v31; // r11
  _DWORD *v32; // r10
  int v33; // eax
  unsigned __int64 v34; // rbx
  unsigned __int8 v35; // al
  struct _KPRCB *v36; // r9
  _DWORD *v37; // r8
  int v38; // eax
  _BYTE *v39; // rax
  char v40; // r9
  char v41; // r8
  unsigned __int8 v42; // al
  struct _KPRCB *v43; // r9
  _DWORD *v44; // r8
  int v45; // eax
  KSPIN_LOCK *SpinLock; // [rsp+30h] [rbp-48h]
  NTSTATUS *v47; // [rsp+38h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v49; // [rsp+58h] [rbp-20h] BYREF
  char v50; // [rsp+C0h] [rbp+48h]
  char v51; // [rsp+C8h] [rbp+50h]
  LARGE_INTEGER FlushedValidData; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v53; // [rsp+D8h] [rbp+60h]

  v51 = 0;
  v50 = 0;
  memset(&v49, 0, sizeof(v49));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a2 )
  {
    CcWriteBehindReleaseFile(a1);
  }
  v3 = *(_QWORD *)(a1 + 256);
  v4 = *(NTSTATUS **)(a1 + 112);
  v47 = v4;
  if ( *(_DWORD *)(v3 + 128) == 2 )
  {
    v5 = *(_QWORD *)(v3 + 16);
    v50 = *(_BYTE *)(v3 + 56);
    v53 = *(_QWORD *)(v5 + 536);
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
    v53 = *(_QWORD *)(v3 + 136);
  }
  if ( *v4 != STATUS_VERIFY_REQUIRED && CcIsFatalWriteError(v5, *v4) )
  {
    v20 = (struct _FILE_OBJECT *)CcReferenceSharedCacheMapFileObject(v5);
    CcMmLogLostDelayedWriteError(v20, *v4);
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v5 + 96), (unsigned __int64)v20, 0x63536343u);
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
      v19 = (struct _FILE_OBJECT *)CcReferenceSharedCacheMapFileObject(v5);
      valid = CcSetValidData(v19, (__int64 *)&FlushedValidData);
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v5 + 96), (unsigned __int64)v19, 0x63536343u);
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
  v8 = (_BYTE *)v53;
  SpinLock = (KSPIN_LOCK *)(v53 + 768);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v53 + 768), &LockHandle);
  v9 = *(_DWORD *)(v5 + 4);
  --*(_DWORD *)(v5 + 544);
  *(_DWORD *)(v5 + 4) = --v9;
  if ( !v9 )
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
        v16 = 1;
        goto LABEL_31;
      }
    }
    else
    {
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
          v24 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v25 = (v24 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v24;
          if ( v25 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      FileObject = (struct _FILE_OBJECT *)CcReferenceSharedCacheMapFileObject(v5);
      FsRtlAcquireFileExclusive(FileObject);
      KeAcquireInStackQueuedSpinLock(&CcMasterLock, &v49);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      v12 = *(_DWORD *)(v5 + 4);
      if ( !v12
        && (!*(_DWORD *)(v5 + 112)
         && (*(_QWORD *)(v5 + 40) == 0x7FFFFFFFFFFFFFFFLL
          || (*(_DWORD *)(v5 + 152) & 0x400) == 0
          || FlushedValidData.QuadPart >= *(_QWORD *)(v5 + 48))
         || !*(_QWORD *)(v5 + 8) && (*(_DWORD *)(v5 + 152) & 4) == 0) )
      {
        CcDeleteSharedCacheMap((_QWORD *)v5, &v49, (signed __int64)&LockHandle, 1, FileObject);
        *((_QWORD *)v47 + 1) = 0LL;
LABEL_18:
        if ( v50 )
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
      else if ( !v12 )
      {
        CcInsertIntoDirtySharedCacheMapList(v5);
        v51 = 1;
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
      v14 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v26 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v26 <= 0xFu && LockHandle.OldIrql <= 0xFu && v26 >= 2u )
        {
          v27 = KeGetCurrentPrcb();
          v28 = v27->SchedulerAssist;
          v29 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v25 = (v29 & v28[5]) == 0;
          v28[5] &= v29;
          if ( v25 )
          {
            KiRemoveSystemWorkPriorityKick(v27);
          }
        }
      }
      __writecr8(v14);
      KxReleaseQueuedSpinLock((signed __int64)&v49);
      v15 = v49.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v30 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu && v49.OldIrql <= 0xFu && v30 >= 2u )
        {
          v31 = KeGetCurrentPrcb();
          v32 = v31->SchedulerAssist;
          v33 = ~(unsigned __int16)(-1LL << (v49.OldIrql + 1));
          v25 = (v33 & v32[5]) == 0;
          v32[5] &= v33;
          if ( v25 )
          {
            KiRemoveSystemWorkPriorityKick(v31);
          }
        }
      }
      __writecr8(v15);
      FsRtlReleaseFile(FileObject);
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v5 + 96), (unsigned __int64)FileObject, 0x63536343u);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      v8 = (_BYTE *)v53;
    }
  }
  v16 = v51;
LABEL_31:
  v17 = *(_DWORD *)(v5 + 152);
  if ( (v17 & 0x10000) == 0 || *(_BYTE *)(a1 + 136) )
  {
    if ( *((_QWORD *)v47 + 1) != 35422LL )
    {
      *(_DWORD *)(v5 + 152) = v17 & 0xFFFFFFDF;
    }
    if ( v16 )
    {
      if ( CcEnablePerVolumeLazyWriter )
      {
        v39 = (_BYTE *)(*(_QWORD *)(v5 + 600) + 986LL);
      }
      else
      {
        v39 = (_BYTE *)(*(_QWORD *)(v5 + 536) + 1050LL);
      }
      *v39 = 1;
      if ( _bittest((const signed __int32 *)(v5 + 152), 0x10u) )
      {
        v40 = 1;
        v41 = 1;
      }
      else
      {
        v40 = 0;
        v41 = 0;
      }
      CcScheduleLazyWriteScan(v8, v6, v41, v40);
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    v18 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v42 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && LockHandle.OldIrql <= 0xFu && v42 >= 2u )
      {
        v43 = KeGetCurrentPrcb();
        v44 = v43->SchedulerAssist;
        v45 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v25 = (v45 & v44[5]) == 0;
        v44[5] &= v45;
        if ( v25 )
        {
          KiRemoveSystemWorkPriorityKick(v43);
        }
      }
    }
    __writecr8(v18);
    goto LABEL_18;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v34 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v35 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu && LockHandle.OldIrql <= 0xFu && v35 >= 2u )
    {
      v36 = KeGetCurrentPrcb();
      v37 = v36->SchedulerAssist;
      v38 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v25 = (v38 & v37[5]) == 0;
      v37[5] &= v38;
      if ( v25 )
      {
        KiRemoveSystemWorkPriorityKick(v36);
      }
    }
  }
  __writecr8(v34);
  *(_BYTE *)(a1 + 137) = 1;
  return 0;
}
