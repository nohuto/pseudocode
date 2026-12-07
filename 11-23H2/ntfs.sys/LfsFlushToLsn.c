/*
 * XREFs of LfsFlushToLsn
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushLsnStreams
 *     NtfsFlushVolume
 *     NtfsPerformHotFix
 *     NtfsStopLogFile
 *     TxfActOnAllDirtyFilesInRm
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfMakeRmLive
 *     TxfMarkObjectAsClfsLog
 *     TxfTransMgrAbort
 *     TxfTransMgrCheckpoint
 *     TxfTransMgrPrepareCommit
 * Callees:
 *     LfsFlushDiskCache
 *     LfsFlushLfcbOnNewStack
 *     LfsFlushToLsnPriv
 *     LfsReleaseLch
 *     LfsReleaseLfcb
 */

__int64 __fastcall LfsFlushToLsn(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  KPRIORITY v4; // r12d
  __int64 v5; // rsi
  __int64 *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r13
  __int64 *v9; // r15
  __int64 v10; // rcx
  int v11; // eax
  char v12; // r13
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  _ERESOURCE *v15; // rcx
  signed __int32 v16; // eax
  _KEVENT *v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-B8h]
  __int64 v20; // [rsp+48h] [rbp-A0h]
  __int64 v21; // [rsp+50h] [rbp-98h]
  __int128 v22; // [rsp+70h] [rbp-78h] BYREF
  _BYTE Event[32]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-48h]
  PKTHREAD CurrentThread; // [rsp+A8h] [rbp-40h]
  char v26; // [rsp+F0h] [rbp+8h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+100h] [rbp+18h]
  unsigned int v29; // [rsp+108h] [rbp+20h]

  v2 = a2;
  v4 = 0;
  v29 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  v26 = qword_1C00A7598 == 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v5 = *(_QWORD *)(a1 + 24);
  v19 = v5;
  v20 = v5;
  if ( v5 )
  {
    if ( (*(_DWORD *)(v5 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v5 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v5 + 208) + 20LL) )
      {
        ExRaiseStatus(STATUS_ACCESS_DENIED);
      }
      v22 = 0LL;
      memset(Event, 0, sizeof(Event));
      v24 = 0LL;
      v6 = *(__int64 **)(v5 + 200);
      v7 = a2;
      if ( a2 > *v6 )
      {
        v2 = *v6;
      }
      KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
      *(_QWORD *)&Event[24] = v2;
      v8 = v5 + 456;
      v21 = v5 + 456;
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v5 + 456));
      while ( 1 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v8 + 120LL));
        v9 = (__int64 *)(v5 + 280);
        v10 = *(_QWORD *)(v20 + 456);
        if ( v2 <= *(_QWORD *)(v5 + 280) )
        {
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 120));
          goto LABEL_12;
        }
        if ( *(_DWORD *)(v10 + 176) )
        {
          v13 = *(_QWORD **)(v5 + 472);
          v12 = 0;
          while ( v13 != (_QWORD *)(v5 + 472) && v13[5] <= v2 )
          {
            v13 = (_QWORD *)*v13;
          }
          v14 = (_QWORD *)v13[1];
          if ( (_QWORD *)*v14 != v13 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)&v22 = v13;
          *((_QWORD *)&v22 + 1) = v14;
          *v14 = &v22;
          v13[1] = &v22;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)v8 + 176LL) = 1;
          *(_QWORD *)(v19 + 504) = KeGetCurrentThread();
          v12 = 1;
          CurrentThread = KeGetCurrentThread();
          v4 = KeSetPriorityThread(CurrentThread, 16);
          PsEnterPriorityRegion();
          v7 = a2;
          v5 = v19;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v21 + 120LL));
        if ( v12 )
        {
          break;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 464));
        LfsReleaseLfcb(v19);
        KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
        v15 = *(_ERESOURCE **)(v20 + 456);
        if ( IsResourceAcquiredExclusiveLite )
        {
          ExAcquireResourceExclusiveLite(v15, 1u);
        }
        else
        {
          ExAcquireResourceSharedLite(v15, 1u);
        }
        v16 = _InterlockedDecrement((volatile signed __int32 *)(v5 + 464));
        v5 = v19;
        if ( !v16 )
        {
          v17 = *(_KEVENT **)(v19 + 608);
          if ( v17 )
          {
            KeSetEvent(v17, 0, 0);
          }
        }
        v7 = a2;
        v8 = v21;
      }
      LfsFlushLfcbOnNewStack(v5, v2, 0, v26);
      PsLeavePriorityRegion();
      if ( v4 != 16 )
      {
        KeSetPriorityThread(KeGetCurrentThread(), v4);
        v7 = a2;
        v5 = v19;
      }
LABEL_12:
      if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v7 = *v9;
      }
      if ( v7 > *(_QWORD *)(v5 + 296) )
      {
        if ( v26 )
        {
          *(_QWORD *)(v5 + 296) = *v9;
        }
        else
        {
          LfsFlushToLsnPriv(v5, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
          v11 = LfsFlushDiskCache(a1, v7);
          v5 = *(_QWORD *)(a1 + 24);
          if ( v11 < 0 )
          {
            if ( !v5 )
            {
              goto LABEL_42;
            }
            ++*(_DWORD *)(v5 + 364);
          }
        }
      }
    }
    if ( v5 )
    {
      v29 = *(_DWORD *)(v5 + 560);
    }
  }
LABEL_42:
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  }
  return v29;
}
