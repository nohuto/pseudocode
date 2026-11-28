/*
 * XREFs of NtfsLookupInFileRecord @ 0x1C00F11F0
 * Callers:
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C000258C (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsResidentWrite @ 0x1C001C0EC (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C001CDF4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C001ED90 (NtfsNonCachedResidentRead.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0030D38 (NtfsUpgradeFileSecurity.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00347CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateFcbAndScb @ 0x1C005BA74 (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005BED4 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfOverwriteAttribute @ 0x1C005FDF4 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C0061D9C (TxfClearTxfDataAttribute.c)
 *     TxfResetRm @ 0x1C0062F08 (TxfResetRm.c)
 *     NtfsGetRetrievalPointers @ 0x1C00C6414 (NtfsGetRetrievalPointers.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00CA0A4 (NtfsQueryAlternateNameInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00CC8D8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsReallocateRange @ 0x1C00CCF04 (NtfsReallocateRange.c)
 *     NtfsGetObjectIdInternal @ 0x1C00CD6CC (NtfsGetObjectIdInternal.c)
 *     NtfsMoveQuotaOwner @ 0x1C00CDE80 (NtfsMoveQuotaOwner.c)
 *     NtfsModifySecurity @ 0x1C00CDEE0 (NtfsModifySecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00CE344 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00CFFA8 (NtfsDeleteAllocationInternal.c)
 *     NtfsGetReparsePoint @ 0x1C00D2464 (NtfsGetReparsePoint.c)
 *     NtfsGetReparsePointValue @ 0x1C00D2C5C (NtfsGetReparsePointValue.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsAddNameToParent @ 0x1C00E41C4 (NtfsAddNameToParent.c)
 *     NtfsCreateAttribute @ 0x1C00E4C18 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsReadUsnWorker @ 0x1C00E8120 (NtfsReadUsnWorker.c)
 *     FindMoveableIndexRoot @ 0x1C00EB1DC (FindMoveableIndexRoot.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsWalkUpTree @ 0x1C00F23C0 (NtfsWalkUpTree.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FD354 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0100260 (NtfsRenameLinkInDir.c)
 *     NtfsGetAttributeListSize @ 0x1C0100A28 (NtfsGetAttributeListSize.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C0101904 (NtfsUpdateFileRecordUsn.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0105ACC (NtfsRemoveLinkViaFlags.c)
 *     NtfsUpdateNormalizedName @ 0x1C0106D80 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupPrimaryLink @ 0x1C0107F98 (NtfsLookupPrimaryLink.c)
 *     NtfsQueryStreamsInfo @ 0x1C010A088 (NtfsQueryStreamsInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010BA60 (NtfsGetAllocatedClustersCount.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C010C4E0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsPrefetchFile @ 0x1C010CC60 (NtfsPrefetchFile.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C010D6D4 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsSetTotalAllocatedField @ 0x1C010DFE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsCommonSetEa @ 0x1C010EE20 (NtfsCommonSetEa.c)
 *     NtfsMapExistingEas @ 0x1C01103F0 (NtfsMapExistingEas.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111568 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFlushFcbFileRecords @ 0x1C011485C (NtfsFlushFcbFileRecords.c)
 *     NtfsLookupEasOnFile @ 0x1C011B2E4 (NtfsLookupEasOnFile.c)
 *     NtfsQueryStandardInfo @ 0x1C011DC6C (NtfsQueryStandardInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C01233C0 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C0123E20 (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     DeleteIndexBuffer @ 0x1C0130A0C (DeleteIndexBuffer.c)
 *     NtfsSetObjectIdInternal @ 0x1C0131054 (NtfsSetObjectIdInternal.c)
 *     NtOfsSetLength @ 0x1C0132678 (NtOfsSetLength.c)
 *     PushIndexRoot @ 0x1C0132F44 (PushIndexRoot.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0134798 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsIsFileDeleteable @ 0x1C0135C8C (NtfsIsFileDeleteable.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139B28 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsDeallocateMftRecord @ 0x1C013CBCC (NtfsDeallocateMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C013DF2C (NtfsAllocateMftRecord.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C01454A4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsReplaceFileEas @ 0x1C01467F4 (NtfsReplaceFileEas.c)
 *     NtfsRemoveDataAttributes @ 0x1C0146EF8 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C014971C (NtfsIsSparseStreamRemaining.c)
 *     NtfsPurgeKernelEA @ 0x1C01499E8 (NtfsPurgeKernelEA.c)
 *     NtfsQueryEaInfo @ 0x1C014FB18 (NtfsQueryEaInfo.c)
 *     NtfsAddSparseAllocation @ 0x1C0152554 (NtfsAddSparseAllocation.c)
 *     NtfsNameIsStillPresent @ 0x1C015642C (NtfsNameIsStillPresent.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0156E7C (NtfsQueryCompressedFileSize.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C016AEB4 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C016BA38 (TxfAddTxfDataAttributeInternal.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C016ECD4 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsGrowStandardInformation @ 0x1C0178560 (NtfsGrowStandardInformation.c)
 *     SplitFileRecord @ 0x1C0178C5C (SplitFileRecord.c)
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     NtfsSetFsLabelInfo @ 0x1C01848C8 (NtfsSetFsLabelInfo.c)
 *     NtfsAddToAttributeList @ 0x1C0184A4C (NtfsAddToAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C0185390 (NtfsResizeCorruptLog.c)
 *     NtfsQueryLinksInfo @ 0x1C0185674 (NtfsQueryLinksInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C018699C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsDeleteFromAttributeList @ 0x1C01870E0 (NtfsDeleteFromAttributeList.c)
 *     NtfsIsVolumeDirty @ 0x1C0187B7C (NtfsIsVolumeDirty.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C018C69C (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018D948 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C018DCBC (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018E66C (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0190060 (TxfInitializeRootDirScb.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0190310 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C019130C (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C01923A4 (TxfReadTopsMetadataStream.c)
 *     NtfsInitializeStorageReserve @ 0x1C01999C0 (NtfsInitializeStorageReserve.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C019F774 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C01A0B00 (NtfsUpgradeAttributeDefTable.c)
 *     NtOfsCreateIndex @ 0x1C01A2B68 (NtOfsCreateIndex.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01A3840 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C01A3E08 (NtfsUpgradeSecurity.c)
 *     NtfsGetVolumeInformation @ 0x1C01AA0EC (NtfsGetVolumeInformation.c)
 *     NtfsScanMftBitmap @ 0x1C01AA844 (NtfsScanMftBitmap.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01AABA4 (NtfsUpdateVolumeInfo.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AB8F0 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01ABB78 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01CFB4A (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01D10F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsMoveAllocationRange @ 0x1C01F2070 (NtfsMoveAllocationRange.c)
 *     MoveAttributeToOwnRecord @ 0x1C01F2C34 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01F39E8 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01F3E08 (NtfsCleanAttributeList.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01F45A0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01F7048 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C01F7410 (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F7F90 (NtfsMergeFileRecords2.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F9448 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01FA090 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C01FA468 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01FAD0C (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01FB1A8 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01FB664 (NtfsUpdateFileNameFlags.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01FC444 (NtfsBlockMftRecordAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C020F43C (NtfsRemoveReparsePoint.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C0218EA8 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C021E5C0 (NtfsStreamRename.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C022031C (NtfsAddLinkInformationToBuffer.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsLookupLcnWorker @ 0x1C0229110 (NtfsLookupLcnWorker.c)
 *     NtfsQueryBadRanges @ 0x1C022B9C0 (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C0231908 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0233454 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02357B4 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C023B124 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C023DDA0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0248694 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C0248F80 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C02523E0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0254400 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0256484 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0257614 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025824C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0259094 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0269674 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C026A4C0 (TxfCreateBackupAttr.c)
 *     TxfGetBackupFcb @ 0x1C026BDD8 (TxfGetBackupFcb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C026D82C (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0272CB8 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C02741B8 (TxfOpenNamedAttribute.c)
 *     TxfDoAddRemoveNameWork @ 0x1C027C5E0 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C027DD34 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C02834FC (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0284668 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0284EF0 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0285C64 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02872B4 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C0288DC4 (TxfResolveShortNameConflict.c)
 *     TxfUndoCreateAttr @ 0x1C028DA60 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C028F184 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnWorker @ 0x1C02926D0 (NtfsDeleteUsnWorker.c)
 *     NtOfsDeleteAttribute @ 0x1C0293314 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C0294478 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C00D219C (NtfsMapStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsReadFileRecord @ 0x1C00F15C0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00F1780 (NtfsFindInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02460D4 (NtfsRaiseFsLimitationStatusInternal.c)
 */

char __fastcall NtfsLookupInFileRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        PCUNICODE_STRING ConstantNameB,
        __int64 a6,
        char a7,
        void *a8,
        size_t Size,
        __int64 a10)
{
  __int64 v10; // rbx
  char v11; // r10
  __int64 v16; // rax
  unsigned __int64 v17; // r15
  _DWORD *v18; // rdi
  unsigned __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rcx
  unsigned __int64 v24; // rdx
  _QWORD *v25; // r13
  _QWORD *v26; // r14
  unsigned int v27; // edx
  __int64 v28; // rax
  void *v29; // rcx
  __int64 Scb; // rcx
  ULONG v31; // r9d
  __int64 v32; // rsi
  __int64 v33; // rsi
  void *Source1; // [rsp+38h] [rbp-70h]
  __int64 v35; // [rsp+50h] [rbp-58h] BYREF
  __int64 v36; // [rsp+58h] [rbp-50h] BYREF
  __int64 v37; // [rsp+60h] [rbp-48h]
  __int128 v38; // [rsp+68h] [rbp-40h] BYREF

  v10 = a10;
  v11 = 0;
  v16 = *(_QWORD *)(a10 + 16);
  if ( !v16 || (v11 = *(_BYTE *)(a10 + 25)) != 0 )
  {
    v35 = 0LL;
    v36 = 0LL;
    a10 = 0LL;
    if ( v11 )
    {
      v18 = *(_DWORD **)v10;
      v19 = *(_QWORD *)(v10 + 8);
      v17 = (unsigned __int64)v18;
      v36 = v19;
      v20 = (__int64)v18;
      *(_BYTE *)(v10 + 25) = 0;
      v35 = v16;
    }
    else
    {
      NtfsReadFileRecord(a1, *(_QWORD *)(v10 + 80), (__int64)&v35, (__int64)&v36, (__int64)&a10);
      v17 = a10;
      v18 = (_DWORD *)a10;
      v19 = v36;
      v20 = a10;
      *(_QWORD *)(v10 + 16) = v35;
      *(_QWORD *)(v10 + 8) = v19;
      *(_QWORD *)(v10 + 40) = 0LL;
      *(_QWORD *)(v10 + 48) = 0LL;
    }
    if ( !a3 || *a3 == *(_DWORD *)(a2 + 8) || a4 != 16 || *v18 != 16 )
    {
      v21 = *(_DWORD *)v17;
      if ( *(_DWORD *)v17 <= 0x20u )
      {
        while ( 1 )
        {
          v22 = *(unsigned int *)(v17 + 4);
          if ( !(_DWORD)v22 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218174, a4, a2 + 8, a2, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x4F0003543ELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3543Eu);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218174LL);
          }
          if ( v21 == 32 )
            break;
          v17 = v20 + v22;
          v20 = v17;
          if ( v17 < v19 || v17 >= v19 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
          {
            v33 = a2 + 8;
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218252, a4, v33, 0LL, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA80003548CLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3548Cu);
            NtfsRaiseStatusInternal(a1, -1073741566, v33, 0, 218252LL);
          }
          v21 = *(_DWORD *)v17;
          if ( *(_DWORD *)v17 > 0x20u )
            goto LABEL_12;
        }
        *(_QWORD *)v10 = v17;
        if ( a4 == 32 )
          return 1;
        *(_QWORD *)(v10 + 48) = v17;
        v38 = 0LL;
        LOBYTE(a10) = 0;
        v25 = (_QWORD *)(v10 + 40);
        v26 = (_QWORD *)(v10 + 56);
        if ( *(_BYTE *)(v17 + 8) )
        {
          LOWORD(v38) = 2 * *(unsigned __int8 *)(v17 + 9);
          WORD1(v38) = v38;
          *((_QWORD *)&v38 + 1) = v17 + *(unsigned __int16 *)(v17 + 10);
          Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v17, (unsigned int)&v38, 0, 0LL, (__int64)&a10);
          v37 = Scb;
          if ( (*(_DWORD *)(Scb + 192) & 0x20) == 0 )
          {
            NtfsUpdateScbFromAttribute(a1, Scb, v17);
            LODWORD(Scb) = v37;
          }
          NtfsCreateInternalAttributeStream(a1, Scb, 0, 0, (__int64)L"&(", 0LL);
          v31 = *(_DWORD *)(v17 + 48);
          if ( v31 > 0x40000 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x3114Du);
            NtfsRaiseFsLimitationStatusInternal(3, a1, a2, *(_QWORD *)(v17 + 48), 201037LL);
            __debugbreak();
          }
          NtfsMapStream(a1, v37, 0LL, v31, (PVOID *)(v10 + 40), (PVOID *)(v10 + 56));
          v27 = *(_DWORD *)(v17 + 48);
        }
        else
        {
          *v26 = v17 + *(unsigned __int16 *)(v17 + 20);
          v27 = *(_DWORD *)(v17 + 16);
          *v25 = *(_QWORD *)(v10 + 16);
          *(_QWORD *)(v10 + 16) = 0LL;
        }
        v28 = *v26 + v27;
        *(_QWORD *)(v10 + 32) = *v26;
        *(_QWORD *)(v10 + 64) = v28;
        if ( *(_BYTE *)(v17 + 8) )
        {
          *(_QWORD *)(v10 + 72) = *v25;
          *v25 = *(_QWORD *)(v10 + 16);
        }
        else
        {
          v29 = *(void **)(v10 + 16);
          if ( !v29 )
          {
LABEL_33:
            LODWORD(Source1) = Size;
            return NtfsLookupExternalAttribute(a1, a2, a6, a7, a8, (size_t)Source1, v10);
          }
          CcUnpinData(v29);
        }
        *(_QWORD *)(v10 + 16) = 0LL;
        goto LABEL_33;
      }
LABEL_12:
      if ( a4 && (a4 != 16 || *v18 != 16) )
        return NtfsFindInFileRecord(a1, a2, (int)v18, v10, a4, ConstantNameB, a7, a8, Size, 0LL);
    }
LABEL_23:
    *(_QWORD *)v10 = v18;
    return 1;
  }
  v18 = *(_DWORD **)a10;
  if ( !*(_BYTE *)(a10 + 24) )
    v18 = (_DWORD *)((char *)v18 + (unsigned int)v18[1]);
  v24 = *(_QWORD *)(a10 + 8);
  if ( (unsigned __int64)v18 < v24 || (unsigned __int64)v18 >= v24 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
  {
    v32 = a2 + 8;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218280, a4, v32, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000354A8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x354A8u);
    NtfsRaiseStatusInternal(a1, -1073741566, v32, 0, 218280LL);
  }
  *(_BYTE *)(a10 + 24) = 0;
  if ( *v18 != -1 )
  {
    if ( !v18[1] )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218295, a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)v18, (_LIST_ENTRY *)0x50000354B7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x354B7u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218295LL);
    }
    if ( !a4 )
      goto LABEL_23;
    return NtfsFindInFileRecord(a1, a2, (int)v18, v10, a4, ConstantNameB, a7, a8, Size, 0LL);
  }
  return 0;
}
