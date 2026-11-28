/*
 * XREFs of NtfsWriteUsnJournalChanges @ 0x1C0100E4C
 * Callers:
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0053BA0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00EAB20 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FDC64 (NtfsWriteUsnCloseRecord.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C0100D28 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsTrimUsnJournal @ 0x1C0110538 (NtfsTrimUsnJournal.c)
 *     NtfsCommonClose @ 0x1C011FCC0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164A40 (NtfsCommonQueryVolumeInfo.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0173918 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01A7D78 (TxfMarkObjectAsClfsLog.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C023DDA0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C0240914 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025348C (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C000D858 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C01012B8 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C010C048 (NtfsPersistStorageReserveChanges.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C0173748 (TxfSaveUsnJournalEntryForCommit.c)
 */

void __fastcall NtfsWriteUsnJournalChanges(__int64 a1)
{
  __int64 v2; // rdi
  char v3; // r15
  char v4; // r12
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  char v16; // r13
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rcx
  char v20; // [rsp+30h] [rbp-48h]
  int v21; // [rsp+88h] [rbp+10h]
  __int64 v22; // [rsp+90h] [rbp+18h]
  __int64 v23; // [rsp+98h] [rbp+20h] BYREF

  v2 = 0LL;
  v22 = 0LL;
  v3 = 0;
  v4 = 0;
  v20 = 0;
  v5 = a1 + 240;
  v6 = a1 + 240;
  v7 = *(_QWORD *)(a1 + 96);
  if ( _bittest((const signed __int32 *)(v7 + 4), 0x13u)
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 176LL) + 104LL)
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
    if ( (*(_DWORD *)(v6 + 32) & 1) == 0 )
      goto LABEL_10;
    v9 = *(_QWORD *)(v6 + 8);
    if ( v9 )
    {
      v10 = *(_QWORD *)(v9 + 96);
      v11 = *(_QWORD *)(v10 + 40);
      v22 = v11;
      v21 = *(_DWORD *)(a1 + 12);
      *(_DWORD *)(a1 + 12) = v21 | 1;
      v12 = 0LL;
      v23 = 0LL;
      if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
      {
        NtfsPersistStorageReserveChanges(a1);
        v11 = v22;
      }
      if ( !v4 )
      {
        if ( (*(_DWORD *)(v10 + 4) & 0x80000) == 0 )
        {
LABEL_23:
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          v13 = *(_QWORD *)(v9 + 288);
          if ( v13 )
          {
            if ( !*(_DWORD *)(v13 + 248) )
            {
              *(_DWORD *)(v13 + 252) = *(_DWORD *)(a1 + 280);
              v13 = *(_QWORD *)(v9 + 288);
            }
            *(_DWORD *)(v13 + 248) |= *(_DWORD *)(v6 + 24);
            *(_DWORD *)(*(_QWORD *)(v9 + 288) + 252LL) &= ~*(_DWORD *)(v6 + 28);
            *(_DWORD *)(*(_QWORD *)(v9 + 288) + 260LL) = *(_DWORD *)(v9 + 176) & 0x5AFFB7;
            if ( (*(_DWORD *)(v9 + 176) & 0x30000000) != 0 )
              *(_DWORD *)(*(_QWORD *)(v9 + 288) + 260LL) |= 0x10u;
            v14 = *(_QWORD *)(v9 + 288);
            if ( !*(_DWORD *)(v14 + 260) )
              *(_DWORD *)(v14 + 260) = 128;
            v15 = *(_QWORD *)(v9 + 320);
            if ( !v15 || !*(_QWORD *)(v15 + 24) )
            {
              v12 = *(_QWORD *)(v9 + 288);
              v23 = v12;
              ++*(_DWORD *)(v12 + 4);
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
              if ( (*(_DWORD *)(v10 + 4) & 0x80000) != 0 )
                NtfsWriteFcbUsnRecordToJournal(a1, v9, v12 + 208, v22, v12, v6);
              goto LABEL_33;
            }
            v17 = *(_QWORD *)(v9 + 288);
            v18 = *(_DWORD *)(v17 + 248);
            if ( (v18 & 0x80003000) != 0 )
            {
              v12 = *(_QWORD *)(v9 + 288);
              v23 = v12;
              ++*(_DWORD *)(v17 + 4);
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
              KeWaitForSingleObject((PVOID)(*(_QWORD *)(v9 + 96) + 6528LL), Executive, 0, 0, 0LL);
              v16 = 1;
              v20 = 1;
              TxfSaveUsnJournalEntryForCommit(v19, v9);
              goto LABEL_39;
            }
            *(_DWORD *)(v15 + 148) |= v18;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
LABEL_33:
          v16 = v20;
LABEL_39:
          if ( v16 )
          {
            KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v9 + 96) + 6528LL), 0);
            v20 = 0;
          }
          if ( v12 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
            NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(&v23);
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          }
          if ( v4 && *(_DWORD *)(a1 + 24) )
            *(_DWORD *)(a1 + 4) |= 0x2000u;
          *(_DWORD *)(a1 + 12) &= v21 | 0xFFFFFFFE;
          *(_DWORD *)(v6 + 32) &= ~1u;
          v3 = 1;
          goto LABEL_47;
        }
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 176) + 104LL) + 64LL)) )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v22, 0);
          v4 = 1;
        }
      }
      if ( (*(_DWORD *)(v10 + 4) & 0x80000) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 96) + 40LL) + 496LL) & 0x4000000) != 0 )
      {
        goto LABEL_33;
      }
      goto LABEL_23;
    }
LABEL_47:
    v2 = v22;
LABEL_10:
    v6 = *(_QWORD *)v6;
  }
  while ( v6 );
  if ( v3 )
  {
    do
    {
      *(_DWORD *)(v5 + 32) &= ~1u;
      v5 = *(_QWORD *)v5;
    }
    while ( v5 );
  }
  if ( v4 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v2 + 176), 0);
}
