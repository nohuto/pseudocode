/*
 * XREFs of LfsFlushToLsn @ 0x1C00D4620
 * Callers:
 *     NtfsStopLogFile @ 0x1C00E4734 (NtfsStopLogFile.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     NtfsFlushLsnStreams @ 0x1C017C90C (NtfsFlushLsnStreams.c)
 *     TxfTransMgrPrepareCommit @ 0x1C017D9DC (TxfTransMgrPrepareCommit.c)
 *     TxfMakeRmLive @ 0x1C019BB8C (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C01A612C (TxfTransMgrCheckpoint.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01AF930 (TxfMarkObjectAsClfsLog.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01B4064 (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0221180 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0284040 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfTransMgrAbort @ 0x1C0298F58 (TxfTransMgrAbort.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C00047C0 (LfsReleaseLfcb.c)
 *     LfsFlushDiskCache @ 0x1C0004BD0 (LfsFlushDiskCache.c)
 *     LfsReleaseLch @ 0x1C0005160 (LfsReleaseLch.c)
 *     LfsFlushLfcbOnNewStack @ 0x1C000519C (LfsFlushLfcbOnNewStack.c)
 *     LfsFlushToLsnPriv @ 0x1C00D5F88 (LfsFlushToLsnPriv.c)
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
  struct _ERESOURCE *v15; // rcx
  signed __int32 v16; // eax
  struct _KEVENT *v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-C8h]
  __int64 v20; // [rsp+30h] [rbp-B8h]
  __int64 v21; // [rsp+48h] [rbp-A0h]
  __int64 v22; // [rsp+50h] [rbp-98h]
  __int128 v23; // [rsp+70h] [rbp-78h] BYREF
  _BYTE Event[32]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-48h]
  PKTHREAD CurrentThread; // [rsp+A8h] [rbp-40h]
  char v27; // [rsp+F0h] [rbp+8h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+100h] [rbp+18h]
  unsigned int v30; // [rsp+108h] [rbp+20h]

  v2 = a2;
  v4 = 0;
  v30 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  v27 = qword_1C00A7598 == 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v5 = *(_QWORD *)(a1 + 24);
  v20 = v5;
  v21 = v5;
  if ( v5 )
  {
    if ( (*(_DWORD *)(v5 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v5 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v5 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      v23 = 0LL;
      memset(Event, 0, sizeof(Event));
      v25 = 0LL;
      v6 = *(__int64 **)(v5 + 200);
      v7 = a2;
      if ( a2 > *v6 )
        v2 = *v6;
      KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
      *(_QWORD *)&Event[24] = v2;
      v8 = v5 + 456;
      v22 = v5 + 456;
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v5 + 456));
      while ( 1 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v8 + 120LL));
        v9 = (__int64 *)(v5 + 280);
        v10 = *(_QWORD *)(v21 + 456);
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
            v13 = (_QWORD *)*v13;
          v14 = (_QWORD *)v13[1];
          if ( (_QWORD *)*v14 != v13 )
            __fastfail(3u);
          *(_QWORD *)&v23 = v13;
          *((_QWORD *)&v23 + 1) = v14;
          *v14 = &v23;
          v13[1] = &v23;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)v8 + 176LL) = 1;
          *(_QWORD *)(v20 + 504) = KeGetCurrentThread();
          v12 = 1;
          CurrentThread = KeGetCurrentThread();
          v4 = KeSetPriorityThread(CurrentThread, 16);
          PsEnterPriorityRegion();
          v7 = a2;
          v5 = v20;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v22 + 120LL));
        if ( v12 )
          break;
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 464));
        LfsReleaseLfcb(v20);
        KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
        v15 = *(struct _ERESOURCE **)(v21 + 456);
        if ( IsResourceAcquiredExclusiveLite )
          ExAcquireResourceExclusiveLite(v15, 1u);
        else
          ExAcquireResourceSharedLite(v15, 1u);
        v16 = _InterlockedDecrement((volatile signed __int32 *)(v5 + 464));
        v5 = v20;
        if ( !v16 )
        {
          v17 = *(struct _KEVENT **)(v20 + 608);
          if ( v17 )
            KeSetEvent(v17, 0, 0);
        }
        v7 = a2;
        v8 = v22;
      }
      LfsFlushLfcbOnNewStack(v5, v2, 0, v27);
      PsLeavePriorityRegion();
      if ( v4 != 16 )
      {
        KeSetPriorityThread(KeGetCurrentThread(), v4);
        v7 = a2;
        v5 = v20;
      }
LABEL_12:
      if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
        v7 = *v9;
      if ( v7 > *(_QWORD *)(v5 + 296) )
      {
        if ( v27 )
        {
          *(_QWORD *)(v5 + 296) = *v9;
        }
        else
        {
          LfsFlushToLsnPriv(v5, 0x7FFFFFFFFFFFFFFFLL, 0LL, 0LL, v19);
          v11 = LfsFlushDiskCache(a1, v7);
          v5 = *(_QWORD *)(a1 + 24);
          if ( v11 < 0 )
          {
            if ( !v5 )
              goto LABEL_42;
            ++*(_DWORD *)(v5 + 364);
          }
        }
      }
    }
    if ( v5 )
      v30 = *(_DWORD *)(v5 + 560);
  }
LABEL_42:
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v30;
}
