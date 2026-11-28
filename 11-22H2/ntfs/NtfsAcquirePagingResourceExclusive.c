/*
 * XREFs of NtfsAcquirePagingResourceExclusive @ 0x1C00D7290
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C00055A0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsAcquireFileForModWrite @ 0x1C00059B0 (NtfsAcquireFileForModWrite.c)
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000C960 (NtfsFlushStreamThroughCache.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsAcquireScbForReadAhead @ 0x1C0027DB0 (NtfsAcquireScbForReadAhead.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C002BF30 (NtfsMcbCleanupLruQueue.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C002DEE0 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E10 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C00562C0 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0062A50 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsOffloadRead @ 0x1C00CED60 (NtfsOffloadRead.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00D4AB0 (NtfsPerformOptimisticFlush.c)
 *     NtfsCopyWriteA @ 0x1C00D7C00 (NtfsCopyWriteA.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsSetSparse @ 0x1C01415DC (NtfsSetSparse.c)
 *     NtfsSetObjectIdInternal @ 0x1C0144EAC (NtfsSetObjectIdInternal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0148508 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0163FE8 (NtfsSetPurgeFailureMode.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFileLevelTrim @ 0x1C017481C (NtfsFileLevelTrim.c)
 *     TxfActOnFile @ 0x1C017E9EC (TxfActOnFile.c)
 *     NtfsAcquireAllFiles @ 0x1C01837A8 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C0183A1C (NtfsAcquireSystemFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A2328 (NtfsInitializeFileInDirectory.c)
 *     NtfsMarkHandle @ 0x1C01AD9D4 (NtfsMarkHandle.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FFAE0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBypassIoStreamPause @ 0x1C02097A0 (NtfsBypassIoStreamPause.c)
 *     NtfsCompleteMdl @ 0x1C020ADE4 (NtfsCompleteMdl.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1C023302C (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1C023AA74 (NtfsRearrangeFile.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C0244AB0 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0247080 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C0248078 (NtfsWriteRawEncrypted.c)
 *     TxfSynchronize @ 0x1C027CE9C (TxfSynchronize.c)
 *     TxfReadVersion @ 0x1C0285F9C (TxfReadVersion.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C028DBFC (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoMoveAttr @ 0x1C0290BA8 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C029C984 (TxfUndoMoveAttr.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquirePagingResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  __int64 v3; // rbx
  BOOLEAN v4; // di

  v3 = 0LL;
  v4 = 0;
  if ( *(_WORD *)a2 == 1794 )
  {
    v3 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v3 = *(_QWORD *)(a2 + 176);
  }
  do
  {
    if ( (*(_DWORD *)(v3 + 16) & 0x200) == 0
      || a1
      && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v3 + 96) + 2160LL)) )
    {
      if ( v4 )
        return v4;
      goto LABEL_6;
    }
    if ( v4 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
      v4 = 0;
    }
    if ( !a3 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v3 + 96) + 10752LL), Executive, 0, 0, 0LL);
LABEL_6:
    v4 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 112), a3);
  }
  while ( v4 );
  return v4;
}
