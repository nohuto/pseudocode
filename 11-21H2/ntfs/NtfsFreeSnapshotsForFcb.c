/*
 * XREFs of NtfsFreeSnapshotsForFcb @ 0x1C001B02C
 * Callers:
 *     NtfsReleaseScbWithPaging @ 0x1C0008FB0 (NtfsReleaseScbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseSharedResources @ 0x1C001D430 (NtfsReleaseSharedResources.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfOverwriteAttribute @ 0x1C005FDF4 (TxfOverwriteAttribute.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsFlushUserStream @ 0x1C011CF28 (NtfsFlushUserStream.c)
 *     NtfsDeleteFcb @ 0x1C0127670 (NtfsDeleteFcb.c)
 *     NtfsUpdateFileDupInfo @ 0x1C0139778 (NtfsUpdateFileDupInfo.c)
 *     NtfsZeroData @ 0x1C0152934 (NtfsZeroData.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C0156880 (NtfsWriteCompensationLogRecord.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01D10F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsLookupLcnWorker @ 0x1C0229110 (NtfsLookupLcnWorker.c)
 *     NtfsWriteRawEncrypted @ 0x1C023ECFC (NtfsWriteRawEncrypted.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsFindRollbackStructByType @ 0x1C000CD70 (NtfsFindRollbackStructByType.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsFreeSnapshotsForFcb(__int64 a1, __int64 a2)
{
  _QWORD **v2; // rdi
  _QWORD *RollbackStructByType; // rbx
  _QWORD *v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // rcx

  v2 = (_QWORD **)(a1 + 224);
  if ( *v2 != v2 )
  {
    RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 224), 1831, 0LL);
    if ( RollbackStructByType )
    {
      while ( 1 )
      {
        v6 = NtfsFindRollbackStructByType(v2, 1831, (__int64)RollbackStructByType);
        v7 = RollbackStructByType[10];
        v8 = v6;
        if ( v7 )
        {
          if ( a2 && *(_QWORD *)(v7 + 176) != a2 )
            goto LABEL_14;
          if ( (*(_DWORD *)(v7 + 192) & 0x2000) != 0 || (*(_DWORD *)(v7 + 496) & 0x4040) != 0 )
          {
            v11 = RollbackStructByType[10];
            if ( *(_DWORD *)(v7 + 248) == 256 && (*(_DWORD *)(v7 + 496) & 0x40) != 0 )
            {
              *(_DWORD *)(v7 + 248) = 0;
              v11 = RollbackStructByType[10];
            }
            if ( (*(_DWORD *)(v11 + 192) & 0x2000) != 0 || (v7 = v11, (*(_DWORD *)(v11 + 496) & 0x4000) != 0) )
            {
              ClearFlagInterlocked((_DWORD *)(v11 + 192), 0x2000);
              *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
              v7 = RollbackStructByType[10];
            }
          }
          FsRtlAcquireHeaderMutex(v7 + 112, v7 + 152);
          *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
          FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 112LL, RollbackStructByType[10] + 152LL);
        }
        v9 = RollbackStructByType[1];
        if ( *(_QWORD **)(v9 + 8) != RollbackStructByType + 1
          || (v10 = (_QWORD *)RollbackStructByType[2], (_QWORD *)*v10 != RollbackStructByType + 1) )
        {
          __fastfail(3u);
        }
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
        if ( RollbackStructByType != (_QWORD *)(a1 + 536) )
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, RollbackStructByType);
LABEL_14:
        if ( !v8 )
          return;
        RollbackStructByType = v8;
      }
    }
  }
}
