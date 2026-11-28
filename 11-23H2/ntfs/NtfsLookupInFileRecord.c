/*
 * XREFs of NtfsLookupInFileRecord @ 0x1C00FE650
 * Callers:
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C0001650 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsNonCachedResidentRead @ 0x1C000F434 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C0015790 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0015EB4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028E88 (NtfsUpgradeFileSecurity.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0034090 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateFcbAndScb @ 0x1C005DCD4 (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005E11C (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfOverwriteAttribute @ 0x1C00631A4 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C0065154 (TxfClearTxfDataAttribute.c)
 *     TxfResetRm @ 0x1C00662B8 (TxfResetRm.c)
 *     NtfsMergeFileRecords2 @ 0x1C00CA714 (NtfsMergeFileRecords2.c)
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsLookupPrimaryLink @ 0x1C00CEC10 (NtfsLookupPrimaryLink.c)
 *     NtfsQueryStreamsInfo @ 0x1C00CFFBC (NtfsQueryStreamsInfo.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00D39A8 (NtfsFlushFcbFileRecords.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00E4880 (NtfsMoveLinkToNewDir.c)
 *     NtfsGetAttributeListSize @ 0x1C00E6708 (NtfsGetAttributeListSize.c)
 *     NtfsRenameLinkInDir @ 0x1C00E7E08 (NtfsRenameLinkInDir.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00E9330 (NtfsUpdateFileRecordUsn.c)
 *     NtfsRemoveLink @ 0x1C00ECD88 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED47C (NtfsRemoveLinkViaFlags.c)
 *     NtfsUpdateNormalizedName @ 0x1C00EEC10 (NtfsUpdateNormalizedName.c)
 *     NtfsNameIsStillPresent @ 0x1C00EF254 (NtfsNameIsStillPresent.c)
 *     NtfsGetReparsePointValue @ 0x1C00EFE54 (NtfsGetReparsePointValue.c)
 *     NtfsGetReparsePoint @ 0x1C00F2E08 (NtfsGetReparsePoint.c)
 *     NtfsMapExistingEas @ 0x1C00F3574 (NtfsMapExistingEas.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsCommonQueryEa @ 0x1C00F4530 (NtfsCommonQueryEa.c)
 *     NtfsReadUsnWorker @ 0x1C00F6520 (NtfsReadUsnWorker.c)
 *     NtfsGetRetrievalPointers @ 0x1C00F6C24 (NtfsGetRetrievalPointers.c)
 *     FindMoveableIndexRoot @ 0x1C00F866C (FindMoveableIndexRoot.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsWalkUpTree @ 0x1C00FFC70 (NtfsWalkUpTree.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsAllocateMftRecord @ 0x1C0112938 (NtfsAllocateMftRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C0114EB4 (NtfsDeallocateMftRecord.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0117890 (NtfsIsSparseStreamRemaining.c)
 *     NtfsReplaceFileEas @ 0x1C0117C18 (NtfsReplaceFileEas.c)
 *     NtfsPurgeKernelEA @ 0x1C0118508 (NtfsPurgeKernelEA.c)
 *     DeleteIndexBuffer @ 0x1C0119300 (DeleteIndexBuffer.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtOfsSetLength @ 0x1C0119F9C (NtOfsSetLength.c)
 *     PushIndexRoot @ 0x1C011A8D8 (PushIndexRoot.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C011B830 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C011C900 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsDeleteAllocationInternal @ 0x1C011CF0C (NtfsDeleteAllocationInternal.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsCreateAttribute @ 0x1C011FF48 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddNameToParent @ 0x1C01229D4 (NtfsAddNameToParent.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsIsFileDeleteable @ 0x1C0126874 (NtfsIsFileDeleteable.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C012BD30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C012C510 (NtfsUpdateFileNameInParent.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     MoveAttributeToOwnRecord @ 0x1C013CE14 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C013DED4 (SplitFileRecord.c)
 *     NtfsPrefetchFile @ 0x1C013EC30 (NtfsPrefetchFile.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C013F700 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FC38 (NtfsSetReparsePointInternal.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0141088 (NtfsSetTotalAllocatedField.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01429DC (NtfsDeleteObjectIdInternal.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142D98 (NtfsChangeAttributeCompression.c)
 *     NtfsSetObjectIdInternal @ 0x1C0144F6C (NtfsSetObjectIdInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C01458FC (NtfsGetObjectIdInternal.c)
 *     NtfsModifySecurity @ 0x1C0146B90 (NtfsModifySecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0146FC4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsMoveQuotaOwner @ 0x1C0147944 (NtfsMoveQuotaOwner.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C01488C8 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCommonSetEa @ 0x1C0149060 (NtfsCommonSetEa.c)
 *     NtfsReallocateRange @ 0x1C0153B30 (NtfsReallocateRange.c)
 *     NtfsQueryStandardInfo @ 0x1C01545B0 (NtfsQueryStandardInfo.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C015D170 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsQueryEaInfo @ 0x1C015FF10 (NtfsQueryEaInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160F3C (NtfsRemoveDataAttributes.c)
 *     NtfsAddSparseAllocation @ 0x1C0164304 (NtfsAddSparseAllocation.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C0168790 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0168AB4 (NtfsQueryCompressedFileSize.c)
 *     NtfsAddToAttributeList @ 0x1C0168E90 (NtfsAddToAttributeList.c)
 *     NtfsQueryLinksInfo @ 0x1C0169C08 (NtfsQueryLinksInfo.c)
 *     NtfsDeleteFromAttributeList @ 0x1C016AB20 (NtfsDeleteFromAttributeList.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsGrowStandardInformation @ 0x1C0182FB4 (NtfsGrowStandardInformation.c)
 *     NtfsSetFsLabelInfo @ 0x1C0187788 (NtfsSetFsLabelInfo.c)
 *     NtfsResizeCorruptLog @ 0x1C0187AC0 (NtfsResizeCorruptLog.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0188410 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsIsVolumeDirty @ 0x1C018951C (NtfsIsVolumeDirty.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A850 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C018C430 (TxfAddTxfDataAttributeInternal.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C018E7BC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeStorageReserve @ 0x1C0191730 (NtfsInitializeStorageReserve.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0197A00 (NtfsInitializeUpcaseInfo.c)
 *     TxfReadTopsMetadataStream @ 0x1C019D5A4 (TxfReadTopsMetadataStream.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C019F7CC (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C019FB3C (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1750 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C01A1F64 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A22F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CA4 (NtfsInitializeDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C01A30F8 (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C01A3E00 (NtfsInitializeDeletedDirectory.c)
 *     NtOfsCreateIndex @ 0x1C01A4AD0 (NtOfsCreateIndex.c)
 *     TxfInitializeRootDirScb @ 0x1C01A5860 (TxfInitializeRootDirScb.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01A5B14 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C01A6B3C (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6D80 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C01A81F8 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C01AA9B4 (NtfsGetAllocatedClustersCount.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01AB264 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C01AB838 (NtfsUpgradeSecurity.c)
 *     NtfsGetVolumeInformation @ 0x1C01B2ED0 (NtfsGetVolumeInformation.c)
 *     NtfsScanMftBitmap @ 0x1C01B3524 (NtfsScanMftBitmap.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01B3898 (NtfsUpdateVolumeInfo.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01B4798 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01B4A20 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01DC1AC (NtfsAddLinkInformationToBuffer.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01DC54C (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01DE240 (NtfsQueryFileLayoutWorker.c)
 *     NtfsMoveAllocationRange @ 0x1C01FD6F0 (NtfsMoveAllocationRange.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01FE2C4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01FE9AC (NtfsCleanAttributeList.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01FF180 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FF8E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C02019D4 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C0201D14 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C02028A4 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C02035EC (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C02039C0 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C0204290 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C020471C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0204BE8 (NtfsUpdateFileNameFlags.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0205938 (NtfsBlockMftRecordAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C021881C (NtfsRemoveReparsePoint.c)
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0221180 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C02224CC (NtfsQueryDaxExtentsInternal.c)
 *     NtfsLookupEasOnFile @ 0x1C02248B8 (NtfsLookupEasOnFile.c)
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C02279E4 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 *     NtfsLookupLcnWorker @ 0x1C0231DA0 (NtfsLookupLcnWorker.c)
 *     NtfsQueryBadRanges @ 0x1C0234738 (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C023A874 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C023C488 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C023E8A4 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0244130 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C02448B0 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0246E80 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0251924 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C0252220 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C0255440 (NtfsUpdateFileQuota.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0259C3C (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BC4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025DE30 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F07C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025FCC0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0260BC0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0276C54 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C0277AF8 (TxfCreateBackupAttr.c)
 *     TxfGetBackupFcb @ 0x1C02794BC (TxfGetBackupFcb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A034 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C027AFC0 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C02805E4 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C0281B38 (TxfOpenNamedAttribute.c)
 *     TxfDoAddRemoveNameWork @ 0x1C02898A4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C028B0C0 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C02909A8 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0291B40 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C02922F4 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02930DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0294768 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C02962B0 (TxfResolveShortNameConflict.c)
 *     TxfUndoCreateAttr @ 0x1C029B00C (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C029C784 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C029DE40 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnWorker @ 0x1C029FE90 (NtfsDeleteUsnWorker.c)
 *     NtOfsDeleteAttribute @ 0x1C02A0B0C (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C02A1D98 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsReadFileRecord @ 0x1C00FEA00 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00FF040 (NtfsFindInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsMapStream @ 0x1C014EFD4 (NtfsMapStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C024F2F4 (NtfsRaiseFsLimitationStatusInternal.c)
 */

char __fastcall NtfsLookupInFileRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        PCUNICODE_STRING a5,
        _QWORD *a6,
        char a7,
        void *a8,
        int a9,
        unsigned __int64 a10)
{
  __int64 v10; // rbx
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rsi
  _DWORD *v18; // rdi
  int v19; // eax
  __int64 v20; // rcx
  unsigned __int64 v22; // rdx
  _QWORD *v23; // r13
  _QWORD *v24; // r15
  unsigned int v25; // edx
  __int64 v26; // rax
  void *v27; // rcx
  __int64 Scb; // rcx
  __int64 v29; // r9
  __int64 v30; // r14
  __int64 v31; // r14
  int ConstantNameB; // [rsp+28h] [rbp-80h]
  char v33; // [rsp+30h] [rbp-78h]
  void *Source1; // [rsp+38h] [rbp-70h]
  __int64 v35; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v36; // [rsp+58h] [rbp-50h] BYREF
  __int64 v37; // [rsp+60h] [rbp-48h]
  __int128 v38; // [rsp+68h] [rbp-40h] BYREF

  v10 = a10;
  v15 = *(_QWORD *)(a10 + 16);
  if ( v15 )
  {
    v18 = *(_DWORD **)a10;
    if ( !*(_BYTE *)(a10 + 25) )
    {
      if ( !*(_BYTE *)(a10 + 24) )
        v18 = (_DWORD *)((char *)v18 + (unsigned int)v18[1]);
      v22 = *(_QWORD *)(a10 + 8);
      if ( (unsigned __int64)v18 < v22 || (unsigned __int64)v18 >= v22 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
      {
        v30 = a2 + 8;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218277, a4, v30, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000354A5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x354A5u);
        NtfsRaiseStatusInternal(a1, -1073741566, v30, 0, 218277LL);
      }
      *(_BYTE *)(a10 + 24) = 0;
      if ( *v18 == -1 )
        return 0;
      if ( !v18[1] )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218292, a4, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v18, (_LIST_ENTRY *)0x50000354B4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x354B4u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218292LL);
      }
      if ( a4 )
        return NtfsFindInFileRecord(a1, a2, (int)v18, v10, a4, a5, a7, a8, a9, 0LL);
LABEL_22:
      *(_QWORD *)v10 = v18;
      return 1;
    }
    v16 = *(_QWORD *)(a10 + 8);
    v17 = *(_QWORD *)a10;
    v36 = v16;
    a10 = 0LL;
    *(_BYTE *)(v10 + 25) = 0;
    v35 = v15;
  }
  else
  {
    v35 = 0LL;
    v36 = 0LL;
    a10 = 0LL;
    NtfsReadFileRecord(a1, *(_QWORD *)(v10 + 80), (__int64)&v35, (__int64)&v36, (__int64)&a10);
    v16 = v36;
    v17 = a10;
    *(_QWORD *)(v10 + 16) = v35;
    v18 = (_DWORD *)v17;
    *(_QWORD *)(v10 + 8) = v16;
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_QWORD *)(v10 + 48) = 0LL;
  }
  if ( a3 && *a3 != *(_DWORD *)(a2 + 8) && a4 == 16 && *v18 == 16 )
    goto LABEL_22;
  v19 = *(_DWORD *)v17;
  if ( *(_DWORD *)v17 > 0x20u )
  {
LABEL_11:
    if ( a4 && (a4 != 16 || *v18 != 16) )
      return NtfsFindInFileRecord(a1, a2, (int)v18, v10, a4, a5, a7, a8, a9, 0LL);
    goto LABEL_22;
  }
  while ( 1 )
  {
    v20 = *(unsigned int *)(v17 + 4);
    if ( !(_DWORD)v20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218171, a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x4F0003543BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3543Bu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218171LL);
    }
    if ( v19 == 32 )
      break;
    v17 += v20;
    if ( v17 < v16 || v17 >= v16 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      v31 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218249, a4, v31, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035489LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35489u);
      NtfsRaiseStatusInternal(a1, -1073741566, v31, 0, 218249LL);
    }
    v19 = *(_DWORD *)v17;
    if ( *(_DWORD *)v17 > 0x20u )
      goto LABEL_11;
  }
  *(_QWORD *)v10 = v17;
  if ( a4 == 32 )
    return 1;
  *(_QWORD *)(v10 + 48) = v17;
  v38 = 0LL;
  LOBYTE(a10) = 0;
  v23 = (_QWORD *)(v10 + 40);
  v24 = (_QWORD *)(v10 + 56);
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
      Scb = v37;
    }
    NtfsCreateInternalAttributeStream(a1, Scb, 0, 0, (__int64)L"&(", 0LL);
    v29 = *(unsigned int *)(v17 + 48);
    if ( (unsigned int)v29 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x3114Fu);
      NtfsRaiseFsLimitationStatusInternal(3, a1, a2, *(_QWORD *)(v17 + 48), 201039LL, ConstantNameB, v33);
      __debugbreak();
    }
    NtfsMapStream(a1, v37, 0LL, v29, v10 + 40, v10 + 56);
    v25 = *(_DWORD *)(v17 + 48);
  }
  else
  {
    *v24 = v17 + *(unsigned __int16 *)(v17 + 20);
    v25 = *(_DWORD *)(v17 + 16);
    *v23 = *(_QWORD *)(v10 + 16);
    *(_QWORD *)(v10 + 16) = 0LL;
  }
  v26 = *v24 + v25;
  *(_QWORD *)(v10 + 32) = *v24;
  *(_QWORD *)(v10 + 64) = v26;
  if ( *(_BYTE *)(v17 + 8) )
  {
    *(_QWORD *)(v10 + 72) = *v23;
    *v23 = *(_QWORD *)(v10 + 16);
LABEL_38:
    *(_QWORD *)(v10 + 16) = 0LL;
    goto LABEL_32;
  }
  v27 = *(void **)(v10 + 16);
  if ( v27 )
  {
    CcUnpinData(v27);
    goto LABEL_38;
  }
LABEL_32:
  LODWORD(Source1) = a9;
  return NtfsLookupExternalAttribute(a1, a2, a4, a5, a6, a7, a8, (size_t)Source1, v10);
}
