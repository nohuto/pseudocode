/*
 * XREFs of NtfsFreeSnapshotsForFcb
 * Callers:
 *     NtfsCleanupIrpContext
 *     NtfsConsolidateAllFileRecords
 *     NtfsDeleteFcb
 *     NtfsFlushUserStream
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsLookupLcnWorker
 *     NtfsQueryFileLayoutWorker
 *     NtfsReleaseScbWithPaging
 *     NtfsReleaseSharedResources
 *     NtfsRemoveSupersededTarget
 *     NtfsUpdateFileDupInfo
 *     NtfsWriteCompensationLogRecord
 *     NtfsWriteRawEncrypted
 *     NtfsZeroData
 *     TxfOverwriteAttribute
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsFindRollbackStructByType
 */

void __fastcall NtfsFreeSnapshotsForFcb(__int64 a1, __int64 a2)
{
  _QWORD **v2; // rdi
  _QWORD *RollbackStructByType; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rsi
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rdx

  v2 = (_QWORD **)(a1 + 272);
  if ( *v2 != v2 )
  {
    RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
    if ( RollbackStructByType )
    {
      while ( 1 )
      {
        v6 = NtfsFindRollbackStructByType(v2, 1831, (__int64)RollbackStructByType);
        v7 = RollbackStructByType[10];
        v8 = v6;
        if ( !v7 )
        {
          goto LABEL_10;
        }
        if ( !a2 || *(_QWORD *)(v7 + 176) == a2 )
        {
          break;
        }
LABEL_14:
        RollbackStructByType = v8;
        if ( !v8 )
        {
          return;
        }
      }
      if ( (*(_DWORD *)(v7 + 192) & 0x2000) != 0 || (*(_DWORD *)(v7 + 496) & 0x4040) != 0 )
      {
        if ( *(_DWORD *)(v7 + 248) == 256 && (*(_DWORD *)(v7 + 496) & 0x40) != 0 )
        {
          *(_DWORD *)(v7 + 248) = 0;
        }
        v11 = RollbackStructByType[10];
        if ( (*(_DWORD *)(v11 + 192) & 0x2000) != 0 || (*(_DWORD *)(v11 + 496) & 0x4000) != 0 )
        {
          ClearFlagInterlocked((_DWORD *)(v11 + 192), 0x2000);
          *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
        }
      }
      FsRtlAcquireHeaderMutex(RollbackStructByType[10] + 112LL, RollbackStructByType[10] + 152LL);
      *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
      FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 112LL, RollbackStructByType[10] + 152LL);
LABEL_10:
      v9 = RollbackStructByType[1];
      v10 = (_QWORD *)RollbackStructByType[2];
      if ( *(_QWORD **)(v9 + 8) != RollbackStructByType + 1 || (_QWORD *)*v10 != RollbackStructByType + 1 )
      {
        __fastfail(3u);
      }
      *v10 = v9;
      *(_QWORD *)(v9 + 8) = v10;
      if ( RollbackStructByType != (_QWORD *)(a1 + 544) )
      {
        ExFreeToNPagedLookasideList(&NtfsScbSnapshotLookasideList, RollbackStructByType);
      }
      goto LABEL_14;
    }
  }
}
