/*
 * XREFs of LfsFlushToLsn @ 0x1C01154C0
 * Callers:
 *     NtfsStopLogFile @ 0x1C0159784 (NtfsStopLogFile.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsFlushLsnStreams @ 0x1C0171294 (NtfsFlushLsnStreams.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0173B00 (TxfTransMgrPrepareCommit.c)
 *     TxfTransMgrCheckpoint @ 0x1C0190928 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C0191AD0 (TxfMakeRmLive.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01A7D78 (TxfMarkObjectAsClfsLog.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01AB088 (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0276DC4 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfTransMgrAbort @ 0x1C028B94C (TxfTransMgrAbort.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C000FF18 (LfsReleaseLfcb.c)
 *     LfsFlushDiskCache @ 0x1C0010804 (LfsFlushDiskCache.c)
 *     LfsFlushLfcbOnNewStack @ 0x1C0010B9C (LfsFlushLfcbOnNewStack.c)
 *     LfsReleaseLch @ 0x1C0011808 (LfsReleaseLch.c)
 *     LfsFlushToLsnPriv @ 0x1C011681C (LfsFlushToLsnPriv.c)
 */

__int64 __fastcall LfsFlushToLsn(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  KPRIORITY v5; // r12d
  __int64 *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 *v9; // r13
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
  __int64 v21; // [rsp+58h] [rbp-90h]
  __int128 v22; // [rsp+68h] [rbp-80h] BYREF
  _BYTE Event[32]; // [rsp+78h] [rbp-70h] BYREF
  __int64 v24; // [rsp+98h] [rbp-50h]
  PKTHREAD CurrentThread; // [rsp+A0h] [rbp-48h]
  char v26; // [rsp+F0h] [rbp+8h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+100h] [rbp+18h]
  unsigned int v29; // [rsp+108h] [rbp+20h]

  v2 = a2;
  v29 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  v26 = qword_1C00A35B8 == 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v4 = *(_QWORD *)(a1 + 24);
  v20 = v4;
  v21 = v4;
  if ( v4 )
  {
    if ( (*(_DWORD *)(v4 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v4 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v4 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      v22 = 0LL;
      memset(Event, 0, sizeof(Event));
      v24 = 0LL;
      v5 = 0;
      v6 = *(__int64 **)(v4 + 200);
      v7 = a2;
      if ( a2 > *v6 )
        v2 = *v6;
      KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
      *(_QWORD *)&Event[24] = v2;
      v8 = v4 + 456;
      v9 = (__int64 *)(v4 + 456);
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v4 + 456));
      while ( 1 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v8 + 120LL));
        v10 = *v9;
        if ( v2 <= *(_QWORD *)(v4 + 280) )
        {
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 120));
          goto LABEL_12;
        }
        if ( *(_DWORD *)(v10 + 176) )
        {
          v13 = *(_QWORD **)(v4 + 472);
          v12 = 0;
          while ( v13 != (_QWORD *)(v4 + 472) && v13[5] <= v2 )
            v13 = (_QWORD *)*v13;
          v14 = (_QWORD *)v13[1];
          if ( (_QWORD *)*v14 != v13 )
            __fastfail(3u);
          *(_QWORD *)&v22 = v13;
          *((_QWORD *)&v22 + 1) = v14;
          *v14 = &v22;
          v13[1] = &v22;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)v8 + 176LL) = 1;
          *(_QWORD *)(v20 + 504) = KeGetCurrentThread();
          v12 = 1;
          CurrentThread = KeGetCurrentThread();
          v5 = KeSetPriorityThread(CurrentThread, 16);
          PsEnterPriorityRegion();
          v7 = a2;
          v4 = v20;
        }
        v8 = v4 + 456;
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v4 + 456) + 120LL));
        if ( v12 )
          break;
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 464));
        LfsReleaseLfcb(v20);
        KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
        v9 = (__int64 *)(v21 + 456);
        v15 = *(struct _ERESOURCE **)(v21 + 456);
        if ( IsResourceAcquiredExclusiveLite )
          ExAcquireResourceExclusiveLite(v15, 1u);
        else
          ExAcquireResourceSharedLite(v15, 1u);
        v16 = _InterlockedDecrement((volatile signed __int32 *)(v4 + 464));
        v4 = v20;
        if ( !v16 )
        {
          v17 = *(struct _KEVENT **)(v20 + 608);
          if ( v17 )
            KeSetEvent(v17, 0, 0);
        }
        v7 = a2;
      }
      LfsFlushLfcbOnNewStack(v4, v2, 0, v26);
      PsLeavePriorityRegion();
      if ( v5 != 16 )
      {
        KeSetPriorityThread(KeGetCurrentThread(), v5);
        v7 = a2;
        v4 = v20;
      }
LABEL_12:
      if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
        v7 = *(_QWORD *)(v4 + 280);
      if ( v7 > *(_QWORD *)(v4 + 296) )
      {
        if ( v26 )
        {
          *(_QWORD *)(v4 + 296) = *(_QWORD *)(v4 + 280);
        }
        else
        {
          LfsFlushToLsnPriv(v4, 0x7FFFFFFFFFFFFFFFLL, 0LL, 0LL, v19);
          v11 = LfsFlushDiskCache(a1, v7);
          v4 = *(_QWORD *)(a1 + 24);
          if ( v11 < 0 )
          {
            if ( !v4 )
              goto LABEL_42;
            ++*(_DWORD *)(v4 + 364);
          }
        }
      }
    }
    if ( v4 )
      v29 = *(_DWORD *)(v4 + 560);
  }
LABEL_42:
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v29;
}
