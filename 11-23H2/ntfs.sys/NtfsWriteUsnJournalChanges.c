/*
 * XREFs of NtfsWriteUsnJournalChanges
 * Callers:
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCleanupTransaction
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonQueryInformation
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonRead
 *     NtfsCommonSetInformation
 *     NtfsCreateNewFile
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsQueryDirectory
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsTrimUsnJournal
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnForRenameAndCommit
 *     NtfsWriteUsnReason
 *     TxfMarkObjectAsClfsLog
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAcquireExclusiveScbEx
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt
 *     NtfsPersistStorageReserveChanges
 *     NtfsReleaseFcbEx
 *     NtfsWriteFcbUsnRecordToJournal
 *     TxfSaveUsnJournalEntryForCommit
 */

void __fastcall NtfsWriteUsnJournalChanges(__int64 a1)
{
  __int64 v2; // r13
  char v3; // di
  __int64 v4; // r15
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v8; // rcx
  __int64 v10; // rdi
  __int64 v11; // r12
  __int64 v12; // rcx
  _DWORD *v13; // r13
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  char v17; // r12
  __int64 v18; // rdx
  int v19; // ecx
  __int64 v20; // rcx
  char v21; // [rsp+30h] [rbp-58h]
  __int64 v22; // [rsp+38h] [rbp-50h]
  char v23; // [rsp+90h] [rbp+8h]
  char v24; // [rsp+98h] [rbp+10h]
  int v25; // [rsp+A0h] [rbp+18h]
  PVOID v26; // [rsp+A8h] [rbp+20h] BYREF

  v2 = 0LL;
  v24 = 0;
  v3 = 0;
  v23 = 0;
  v21 = 0;
  v4 = a1 + 224;
  v5 = a1 + 224;
  v6 = *(_QWORD *)(a1 + 96);
  if ( _bittest((const signed __int32 *)(v6 + 4), 0x13u)
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 40) + 176LL) + 104LL)
                                                     + 64LL))
    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL)
                                                                         + 176LL)
                                                             + 104LL)
                                                 + 64LL)) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( IrpContext->Vcb->VcbState, VCB_STATE_USN_JOURNAL_ACTIVE ) |"
                                                    "| NtfsIsExclusiveScb( IrpContext->Vcb->UsnJournal ) || !NtfsIsShared"
                                                    "Scb( IrpContext->Vcb->MftScb )");
  }
  v8 = *(_QWORD *)(a1 + 96);
  if ( _bittest((const signed __int32 *)(v8 + 4), 0x13u)
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 40) + 176LL) + 104LL)
                                                     + 64LL))
    && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 72LL)
                                                                         + 176LL)
                                                             + 104LL)
                                                 + 64LL)) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( IrpContext->Vcb->VcbState, VCB_STATE_USN_JOURNAL_ACTIVE ) |"
                                                    "| NtfsIsExclusiveScb( IrpContext->Vcb->UsnJournal ) || !NtfsIsShared"
                                                    "Scb( IrpContext->Vcb->BitmapScb )");
  }
  do
  {
    if ( (*(_DWORD *)(v5 + 32) & 1) == 0 )
    {
      goto LABEL_47;
    }
    v10 = *(_QWORD *)(v5 + 8);
    if ( !v10 )
    {
      v3 = v23;
      goto LABEL_47;
    }
    v11 = *(_QWORD *)(v10 + 96);
    v12 = *(_QWORD *)(v11 + 40);
    v22 = v12;
    v24 = 1;
    v25 = *(_DWORD *)(a1 + 12);
    *(_DWORD *)(a1 + 12) = v25 | 1;
    v13 = 0LL;
    v26 = 0LL;
    if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      NtfsPersistStorageReserveChanges(a1);
      v12 = v22;
    }
    if ( v23 )
    {
      goto LABEL_21;
    }
    if ( (*(_DWORD *)(v11 + 4) & 0x80000) != 0 )
    {
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 176) + 104LL) + 64LL)) )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v22, 0);
        v23 = 1;
      }
LABEL_21:
      if ( (*(_DWORD *)(v11 + 4) & 0x80000) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 96) + 40LL) + 496LL) & 0x4000000) != 0 )
      {
        goto LABEL_33;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
    v14 = *(_QWORD *)(v10 + 296);
    if ( v14 )
    {
      if ( !*(_DWORD *)(v14 + 248) )
      {
        *(_DWORD *)(v14 + 252) = *(_DWORD *)(a1 + 264);
      }
      *(_DWORD *)(*(_QWORD *)(v10 + 296) + 248LL) |= *(_DWORD *)(v5 + 24);
      *(_DWORD *)(*(_QWORD *)(v10 + 296) + 252LL) &= ~*(_DWORD *)(v5 + 28);
      *(_DWORD *)(*(_QWORD *)(v10 + 296) + 260LL) = *(_DWORD *)(v10 + 176) & 0x5AFFB7;
      if ( (*(_DWORD *)(v10 + 176) & 0x30000000) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v10 + 296) + 260LL) |= 0x10u;
      }
      v15 = *(_QWORD *)(v10 + 296);
      if ( !*(_DWORD *)(v15 + 260) )
      {
        *(_DWORD *)(v15 + 260) = 128;
      }
      v16 = *(_QWORD *)(v10 + 328);
      if ( !v16 || !*(_QWORD *)(v16 + 24) )
      {
        v13 = *(_DWORD **)(v10 + 296);
        v26 = v13;
        ++v13[1];
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
        if ( (*(_DWORD *)(v11 + 4) & 0x80000) != 0 )
        {
          NtfsWriteFcbUsnRecordToJournal(a1, v10, (__int64)(v13 + 52), v22, (__int64)v13, v5);
        }
        goto LABEL_33;
      }
      v18 = *(_QWORD *)(v10 + 296);
      v19 = *(_DWORD *)(v18 + 248);
      if ( (v19 & 0x80003000) != 0 )
      {
        v13 = *(_DWORD **)(v10 + 296);
        v26 = v13;
        ++*(_DWORD *)(v18 + 4);
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(v10 + 96) + 6544LL), Executive, 0, 0, 0LL);
        v17 = 1;
        v21 = 1;
        TxfSaveUsnJournalEntryForCommit(v20, (_QWORD *)v10);
        goto LABEL_39;
      }
      *(_DWORD *)(v16 + 148) |= v19;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
LABEL_33:
    v17 = v21;
LABEL_39:
    if ( v17 )
    {
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v10 + 96) + 6544LL), 0);
      v21 = 0;
    }
    if ( v13 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
      NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(&v26);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
    }
    v3 = v23;
    if ( v23 && *(_DWORD *)(a1 + 24) )
    {
      *(_DWORD *)(a1 + 4) |= 0x2000u;
    }
    *(_DWORD *)(a1 + 12) &= v25 | 0xFFFFFFFE;
    *(_DWORD *)(v5 + 32) &= ~1u;
    v2 = v22;
LABEL_47:
    v5 = *(_QWORD *)v5;
  }
  while ( v5 );
  if ( v24 )
  {
    do
    {
      *(_DWORD *)(v4 + 32) &= ~1u;
      v4 = *(_QWORD *)v4;
    }
    while ( v4 );
  }
  if ( v3 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v2 + 176), 0);
  }
}
