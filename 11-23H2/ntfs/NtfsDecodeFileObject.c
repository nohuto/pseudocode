/*
 * XREFs of NtfsDecodeFileObject @ 0x1C001CDA0
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsGetRepairState @ 0x1C005B190 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C005B46C (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C005D15C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C005E474 (NtfsWaitForRepair.c)
 *     NtfsCommonLockControl @ 0x1C00CA2DC (NtfsCommonLockControl.c)
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsZeroRange @ 0x1C00CCF80 (NtfsZeroRange.c)
 *     NtfsOffloadRead @ 0x1C00CED60 (NtfsOffloadRead.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsFsdCreate @ 0x1C00D9EB0 (NtfsFsdCreate.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00E614C (NtfsWriteUsnCloseRecord.c)
 *     NtfsFindTargetElements @ 0x1C00ECA48 (NtfsFindTargetElements.c)
 *     NtfsGetReparsePoint @ 0x1C00F2E08 (NtfsGetReparsePoint.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsGetCompression @ 0x1C013CC70 (NtfsGetCompression.c)
 *     NtfsPrefetchFile @ 0x1C013EC30 (NtfsPrefetchFile.c)
 *     NtfsSetReparsePoint @ 0x1C013FA48 (NtfsSetReparsePoint.c)
 *     NtfsSetSparse @ 0x1C014169C (NtfsSetSparse.c)
 *     NtfsGetObjectId @ 0x1C01425D0 (NtfsGetObjectId.c)
 *     NtfsDeleteObjectId @ 0x1C0142730 (NtfsDeleteObjectId.c)
 *     NtfsSetCompression @ 0x1C0143694 (NtfsSetCompression.c)
 *     NtfsCreateOrGetObjectId @ 0x1C014550C (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0146710 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C0149060 (NtfsCommonSetEa.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D910 (NtfsDeleteUsnJournal.c)
 *     NtfsIsVolumeMounted @ 0x1C0161D34 (NtfsIsVolumeMounted.c)
 *     NtfsQueryUsnJournal @ 0x1C0163A44 (NtfsQueryUsnJournal.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0163FD8 (NtfsSetPurgeFailureMode.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01645E0 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryFileRegions @ 0x1C0166644 (NtfsQueryFileRegions.c)
 *     NtfsGetVolumeData @ 0x1C016A3F0 (NtfsGetVolumeData.c)
 *     NtfsFileLevelTrim @ 0x1C01747EC (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C0176238 (NtfsSendFileTypeNotification.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0176AF4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0176DFC (NtfsQueryRetrievalPointers.c)
 *     NtfsCorruptionHandling @ 0x1C0178090 (NtfsCorruptionHandling.c)
 *     NtfsUnlockVolume @ 0x1C0179D20 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0179E04 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C017AB64 (NtfsLockVolume.c)
 *     NtfsGetStatistics @ 0x1C017CB48 (NtfsGetStatistics.c)
 *     TxfFsctl @ 0x1C0183A30 (TxfFsctl.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01873D0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsSetExtendedDasdIo @ 0x1C018881C (NtfsSetExtendedDasdIo.c)
 *     NtfsIsVolumeDirty @ 0x1C018951C (NtfsIsVolumeDirty.c)
 *     NtfsMarkHandle @ 0x1C01AD9A4 (NtfsMarkHandle.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01C2634 (NtfsQueryPersistentVolumeState.c)
 *     TxfCleanTxfDir @ 0x1C01C2D7C (TxfCleanTxfDir.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01C37C0 (NtfsSetBootloaderAccessed.c)
 *     NtfsGetMftRecord @ 0x1C01DD284 (NtfsGetMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C01DD9B4 (NtfsGetVolumeBitmap.c)
 *     NtfsBypassIoEnableAndQuery @ 0x1C0208BC8 (NtfsBypassIoEnableAndQuery.c)
 *     NtfsIssueBypassIo @ 0x1C0209BF0 (NtfsIssueBypassIo.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C021846C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsCommonDeviceControl @ 0x1C021A450 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFile @ 0x1C021AFBC (NtfsDefragFile.c)
 *     NtfsPerformHotFix @ 0x1C0221180 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C02234F8 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C022D180 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C022D588 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C022DC74 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C022E61C (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C022F7FC (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C022FF60 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C02307DC (NtfsGetBootAreaInfo.c)
 *     NtfsGetStatisticsEx @ 0x1C0230B4C (NtfsGetStatisticsEx.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0231710 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0232220 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C0232934 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C0232E2C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C0234738 (NtfsQueryBadRanges.c)
 *     NtfsQueryCachedRuns @ 0x1C02357A0 (NtfsQueryCachedRuns.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0236288 (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileLayout @ 0x1C023685C (NtfsQueryFileLayout.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C02374F4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryRegionInfo @ 0x1C02384B8 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x1C0238B34 (NtfsQueryStorageClasses.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C0238F84 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C0239230 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C023A874 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C023BAFC (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C023D1DC (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C023D658 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C023F840 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C023F95C (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0243650 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0243CE8 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0244130 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C02448B0 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C02466AC (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C0246C78 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0246E80 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C0247E78 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C0249B10 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectId @ 0x1C024FFB0 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C0250398 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C0250D80 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C02512C0 (NtfsCommonSetQuota.c)
 *     NtfsSetReparsePointEx @ 0x1C025641C (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C0258D74 (NtfsGlobalSdUpdate.c)
 *     NtfsDefineStorageReserve @ 0x1C026B880 (NtfsDefineStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C026C61C (NtfsDeleteStorageReserve.c)
 *     NtfsQueryStorageReserve @ 0x1C026D5B8 (NtfsQueryStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C026DB64 (NtfsRepairStorageReserve.c)
 *     TxfRedoCreateAttr @ 0x1C028EEBC (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0291B40 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C02922F4 (TxfRedoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1C029B00C (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C029DE40 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsDecodeFileObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // rax
  __int64 result; // rax
  int v10; // ecx

  v7 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)a5 = v7;
  if ( v7 )
  {
    *(_QWORD *)a3 = *(_QWORD *)(v7 + 184);
    *(_QWORD *)a6 = *(_QWORD *)(a2 + 32);
    *a4 = *(_QWORD *)(*(_QWORD *)a5 + 176LL);
    if ( a7 )
    {
      v10 = *(_DWORD *)(*(_QWORD *)a3 + 4LL);
      if ( (v10 & 1) == 0 && (!*(_QWORD *)a6 || *(_BYTE *)(*(_QWORD *)a6 + 88LL) != 4 || (v10 & 2) == 0) )
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( *(_QWORD *)a6 )
      return *(unsigned __int8 *)(*(_QWORD *)a6 + 88LL);
    else
      return 5LL;
  }
  else
  {
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)a6 = 0LL;
    result = 1LL;
    *a4 = 0LL;
  }
  return result;
}
