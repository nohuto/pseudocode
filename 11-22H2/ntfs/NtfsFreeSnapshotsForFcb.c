/*
 * XREFs of NtfsFreeSnapshotsForFcb @ 0x1C001C0AC
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000DCA8 (NtfsReleaseScbWithPaging.c)
 *     NtfsReleaseSharedResources @ 0x1C0016EF8 (NtfsReleaseSharedResources.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7C4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfOverwriteAttribute @ 0x1C0063164 (TxfOverwriteAttribute.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsUpdateFileDupInfo @ 0x1C012B970 (NtfsUpdateFileDupInfo.c)
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C0155918 (NtfsWriteCompensationLogRecord.c)
 *     NtfsZeroData @ 0x1C0165B78 (NtfsZeroData.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01DE270 (NtfsQueryFileLayoutWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FFAE0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsLookupLcnWorker @ 0x1C0231FA0 (NtfsLookupLcnWorker.c)
 *     NtfsWriteRawEncrypted @ 0x1C0248078 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsFindRollbackStructByType @ 0x1C000C6A0 (NtfsFindRollbackStructByType.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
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
          goto LABEL_10;
        if ( !a2 || *(_QWORD *)(v7 + 176) == a2 )
          break;
LABEL_14:
        RollbackStructByType = v8;
        if ( !v8 )
          return;
      }
      if ( (*(_DWORD *)(v7 + 192) & 0x2000) != 0 || (*(_DWORD *)(v7 + 496) & 0x4040) != 0 )
      {
        if ( *(_DWORD *)(v7 + 248) == 256 && (*(_DWORD *)(v7 + 496) & 0x40) != 0 )
          *(_DWORD *)(v7 + 248) = 0;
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
        __fastfail(3u);
      *v10 = v9;
      *(_QWORD *)(v9 + 8) = v10;
      if ( RollbackStructByType != (_QWORD *)(a1 + 544) )
        ExFreeToNPagedLookasideList(&NtfsScbSnapshotLookasideList, RollbackStructByType);
      goto LABEL_14;
    }
  }
}
