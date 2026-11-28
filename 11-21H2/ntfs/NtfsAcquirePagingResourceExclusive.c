/*
 * XREFs of NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C000DA74 (NtfsFlushStreamThroughCache.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C00101B0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsAcquireFileForModWrite @ 0x1C0012C80 (NtfsAcquireFileForModWrite.c)
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsAcquireScbForReadAhead @ 0x1C0027560 (NtfsAcquireScbForReadAhead.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0027A90 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C002C960 (NtfsMcbCleanupLruQueue.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002CF24 (NtfsFlushLsnStreamsReal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0031E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C00537E8 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C005F6E0 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0111240 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsPerformOptimisticFlush @ 0x1C0116CDC (NtfsPerformOptimisticFlush.c)
 *     NtfsCopyWriteA @ 0x1C011EB10 (NtfsCopyWriteA.c)
 *     NtfsSetObjectIdInternal @ 0x1C0131054 (NtfsSetObjectIdInternal.c)
 *     NtfsSetPurgeFailureMode @ 0x1C01519B4 (NtfsSetPurgeFailureMode.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsOffloadRead @ 0x1C015A1D8 (NtfsOffloadRead.c)
 *     NtfsFileLevelTrim @ 0x1C01655A8 (NtfsFileLevelTrim.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     TxfActOnFile @ 0x1C0174CD0 (TxfActOnFile.c)
 *     NtfsAcquireAllFiles @ 0x1C01788CC (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C0178B10 (NtfsAcquireSystemFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtfsMarkHandle @ 0x1C01A5F08 (NtfsMarkHandle.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBypassIoStreamPause @ 0x1C01FFF90 (NtfsBypassIoStreamPause.c)
 *     NtfsCompleteMdl @ 0x1C0201928 (NtfsCompleteMdl.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1C0231908 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C023DDA0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C023ECFC (NtfsWriteRawEncrypted.c)
 *     TxfSynchronize @ 0x1C026F4E0 (TxfSynchronize.c)
 *     TxfReadVersion @ 0x1C0278B5C (TxfReadVersion.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C0280594 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoMoveAttr @ 0x1C02834FC (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C028F184 (TxfUndoMoveAttr.c)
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
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v3 + 96) + 10496LL), Executive, 0, 0, 0LL);
LABEL_6:
    v4 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 112), a3);
  }
  while ( v4 );
  return v4;
}
