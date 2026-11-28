/*
 * XREFs of NtfsAttachRepairInfoPriv @ 0x1C0058A00
 * Callers:
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C000258C (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0002904 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsPlanComplexIoRuns @ 0x1C0004014 (NtfsPlanComplexIoRuns.c)
 *     NtfsCheckIndexEntryFileReference @ 0x1C0009D40 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsSendUnusedClustersHint @ 0x1C000D028 (NtfsSendUnusedClustersHint.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0018810 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsResidentWrite @ 0x1C001C0EC (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C001CDF4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C001ED90 (NtfsNonCachedResidentRead.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsIsTransactionCommitted @ 0x1C0037F8C (NtfsIsTransactionCommitted.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0045ED4 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsFixDataError @ 0x1C004DA54 (NtfsFixDataError.c)
 *     NtfsInitiateRepair @ 0x1C00592AC (NtfsInitiateRepair.c)
 *     TxfOverwriteAttribute @ 0x1C005FDF4 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C0061D9C (TxfClearTxfDataAttribute.c)
 *     FindNextIndexEntry2 @ 0x1C00C5740 (FindNextIndexEntry2.c)
 *     NtfsGetRetrievalPointers @ 0x1C00C6414 (NtfsGetRetrievalPointers.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsReallocateRange @ 0x1C00CCF04 (NtfsReallocateRange.c)
 *     NtfsMoveQuotaOwner @ 0x1C00CDE80 (NtfsMoveQuotaOwner.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00CE344 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00CFFA8 (NtfsDeleteAllocationInternal.c)
 *     NtfsMapStream @ 0x1C00D219C (NtfsMapStream.c)
 *     NtfsGetReparsePoint @ 0x1C00D2464 (NtfsGetReparsePoint.c)
 *     NtfsGetReparsePointValue @ 0x1C00D2C5C (NtfsGetReparsePointValue.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsAddNameToParent @ 0x1C00E41C4 (NtfsAddNameToParent.c)
 *     NtfsAddIndexEntry @ 0x1C00E4688 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttribute @ 0x1C00E4C18 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     DeleteFromIndex @ 0x1C00E772C (DeleteFromIndex.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E7C44 (NtfsDeleteIndexEntry.c)
 *     NtfsReadUsnWorker @ 0x1C00E8120 (NtfsReadUsnWorker.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00E9F7C (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00EB4E0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00EE960 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00EF240 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00EF440 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00F15C0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00F1780 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00F1980 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00F1E20 (NtfsCheckFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00F23C0 (NtfsWalkUpTree.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FD354 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0100260 (NtfsRenameLinkInDir.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C0101904 (NtfsUpdateFileRecordUsn.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0105ACC (NtfsRemoveLinkViaFlags.c)
 *     NtfsUpdateNormalizedName @ 0x1C0106D80 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupPrimaryLink @ 0x1C0107F98 (NtfsLookupPrimaryLink.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010BA60 (NtfsGetAllocatedClustersCount.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C010D6D4 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsSetTotalAllocatedField @ 0x1C010DFE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsMapExistingEas @ 0x1C01103F0 (NtfsMapExistingEas.c)
 *     NtfsFlushFcbFileRecords @ 0x1C011485C (NtfsFlushFcbFileRecords.c)
 *     NtfsQueryStandardInfo @ 0x1C011DC6C (NtfsQueryStandardInfo.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C0122B10 (NtfsUpdateFileNameInIndex.c)
 *     NtfsUpdateFileNameInParent @ 0x1C01233C0 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C0123E20 (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     PruneIndex @ 0x1C0130834 (PruneIndex.c)
 *     DeleteIndexBuffer @ 0x1C0130A0C (DeleteIndexBuffer.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0131B10 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtOfsSetLength @ 0x1C0132678 (NtOfsSetLength.c)
 *     InsertWithBufferSplit @ 0x1C0133984 (InsertWithBufferSplit.c)
 *     NtfsPreparePinWriteStream @ 0x1C0134710 (NtfsPreparePinWriteStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0134798 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139B28 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsDeallocateMftRecord @ 0x1C013CBCC (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C013D34C (NtfsDeallocateRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C013DF2C (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C013E198 (NtfsAllocateRecord.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     NtfsPinStream @ 0x1C013F848 (NtfsPinStream.c)
 *     NtfsPinMftRecord @ 0x1C013F918 (NtfsPinMftRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C013FE3C (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x1C01405F0 (NtfsAddCachedRun.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsGetHighestVcn @ 0x1C0144DAC (NtfsGetHighestVcn.c)
 *     NtfsBuildMappingPairs @ 0x1C01451E0 (NtfsBuildMappingPairs.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C01454A4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 *     InsertSimpleRoot @ 0x1C014EF10 (InsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C014F2AC (NtfsRestartChangeAttributeSize.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0152450 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsAddSparseAllocation @ 0x1C0152554 (NtfsAddSparseAllocation.c)
 *     NtfsNameIsStillPresent @ 0x1C015642C (NtfsNameIsStillPresent.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0156E7C (NtfsQueryCompressedFileSize.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsFileLevelTrim @ 0x1C01655A8 (NtfsFileLevelTrim.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C016BA38 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C0178560 (NtfsGrowStandardInformation.c)
 *     SplitFileRecord @ 0x1C0178C5C (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C017948C (UpdateAttributeListEntry.c)
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     NtfsAbortTransaction @ 0x1C01804C4 (NtfsAbortTransaction.c)
 *     NtfsAddToAttributeList @ 0x1C0184A4C (NtfsAddToAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C0185390 (NtfsResizeCorruptLog.c)
 *     NtfsDeleteFromAttributeList @ 0x1C01870E0 (NtfsDeleteFromAttributeList.c)
 *     NtfsIsVolumeDirty @ 0x1C0187B7C (NtfsIsVolumeDirty.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0190310 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C019130C (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C01923A4 (TxfReadTopsMetadataStream.c)
 *     InitializeRestartState @ 0x1C019C12C (InitializeRestartState.c)
 *     NtfsOpenSystemFile @ 0x1C01A1430 (NtfsOpenSystemFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C01A1E88 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C01A1F24 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C01A1FC4 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurity @ 0x1C01A2860 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C01A2ED0 (NtOfsFindLastRecord.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01A3840 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C01A3E08 (NtfsUpgradeSecurity.c)
 *     NtfsScanMftBitmap @ 0x1C01AA844 (NtfsScanMftBitmap.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01ABB78 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsMoveAllocationRange @ 0x1C01F2070 (NtfsMoveAllocationRange.c)
 *     MoveAttributeToOwnRecord @ 0x1C01F2C34 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01F39E8 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01F3E08 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C01F41B8 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01F45A0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01F6604 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsFindNameViaFlags @ 0x1C01F7048 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C01F7410 (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F7F90 (NtfsMergeFileRecords2.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F9448 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01FA090 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C01FA468 (NtfsRenameAttributePriv.c)
 *     NtfsScanForFreeInstance @ 0x1C01FAFD4 (NtfsScanForFreeInstance.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01FB1A8 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01FB664 (NtfsUpdateFileNameFlags.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01FC038 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01FC444 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C0202A8C (NtfsZeroDaxRangeInternal.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C02077B0 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C02079A8 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C0207B88 (NtfsAttachRepairInfo_IndexSort.c)
 *     NtfsRemoveReparsePoint @ 0x1C020F43C (NtfsRemoveReparsePoint.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C0218EA8 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C021E5C0 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsQueryBadRanges @ 0x1C022B9C0 (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C0231908 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0233454 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02357B4 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C023B124 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     NtfsCleanDirectory @ 0x1C0241CE0 (NtfsCleanDirectory.c)
 *     NtfsCleanIndexBuffer @ 0x1C0242128 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C02425A0 (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1C02429C0 (NtfsCleanIndexRoot.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0248694 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C0248F80 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 *     AnalysisPass @ 0x1C024EEFC (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C024F870 (OpenAttributesForRestart.c)
 *     ReadRestartTable @ 0x1C02501E4 (ReadRestartTable.c)
 *     RedoPass @ 0x1C02503DC (RedoPass.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C02523E0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0254400 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0257614 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025824C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C02614BC (NtfsVerifyAndFixMftBitmap.c)
 *     TxfCreateBackupAttr @ 0x1C026A4C0 (TxfCreateBackupAttr.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C026D82C (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlReadBackupInformation @ 0x1C0271C9C (TxfFsctlReadBackupInformation.c)
 *     TxfDoAddRemoveNameWork @ 0x1C027C5E0 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C027DD34 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C02834FC (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0284EF0 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0285C64 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02872B4 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C0288DC4 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C028F184 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsConstructFilePath @ 0x1C0056BA8 (NtfsConstructFilePath.c)
 *     NtfsFreeRepairItem @ 0x1C0058F74 (NtfsFreeRepairItem.c)
 */

char __fastcall NtfsAttachRepairInfoPriv(__int64 a1, int a2, __int64 a3, _LIST_ENTRY *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  struct _KEVENT *v14; // rdi
  __int64 v15; // r9
  __int16 v16; // ax
  struct _KTHREAD *v17; // rcx
  void *v18; // rcx
  __int64 v19; // rcx
  volatile signed __int32 *v20; // rcx
  char v22[8]; // [rsp+30h] [rbp-38h] BYREF
  struct _KEVENT *PoolWithTag; // [rsp+38h] [rbp-30h]
  _QWORD v24[2]; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  CurrentThread = (struct _KTHREAD *)&retaddr;
  PoolWithTag = 0LL;
  v9 = *(_QWORD *)(a1 + 352);
  if ( v9 )
  {
    if ( (v10 = *(_QWORD *)(a1 + 96),
          LODWORD(CurrentThread) = *(_DWORD *)(v10 + 5628),
          ((unsigned __int8)CurrentThread & 2) != 0)
      && (dword_1C00A41D0 & 0x4000) == 0
      || (a2 & 0x800) != 0 && (*(_BYTE *)(v9 + 2) & 2) == 0 )
    {
      LOWORD(CurrentThread) = *(_WORD *)(v9 + 2);
      if ( ((unsigned __int8)CurrentThread & 8) == 0 )
      {
        LOBYTE(CurrentThread) = (unsigned __int8)CurrentThread & 0x42;
        if ( (_BYTE)CurrentThread != 66 && *(_WORD *)(v9 + 24) >= 3u && (*(_DWORD *)(v10 + 4) & 0x10000000) != 0 )
        {
          CurrentThread = KeGetCurrentThread();
          v24[1] = CurrentThread;
          if ( *(struct _KTHREAD **)(v10 + 5592) != CurrentThread || (a2 & 0x10000) != 0 )
          {
            LODWORD(CurrentThread) = *(_DWORD *)(v10 + 24);
            if ( (char)CurrentThread >= 0 )
            {
              if ( !*(_DWORD *)(v10 + 280)
                || (LODWORD(CurrentThread) = *(_DWORD *)(v10 + 6500), ((unsigned __int8)CurrentThread & 2) == 0)
                || (CurrentThread = *(struct _KTHREAD **)(v10 + 6312)) == 0LL
                || (LODWORD(CurrentThread) = *((_DWORD *)CurrentThread + 34),
                    ((unsigned __int16)CurrentThread & 0x4000) == 0) )
              {
                if ( *(int *)(a1 + 20) >= 0 )
                {
                  if ( a3 )
                    v11 = *(unsigned __int8 *)(a3 + 9);
                  else
                    v11 = 0LL;
                  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, v11 + 200, 0x4846744Eu);
                  memset(PoolWithTag, 0, v11 + 200);
                  _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00A37E0);
                  v12 = *(_QWORD *)(a1 + 352);
                  if ( *(_WORD *)(v12 + 24) == 3 )
                    v13 = *(_QWORD *)(v12 + 32);
                  else
                    v13 = InvalidFileReference;
                  v24[0] = v13;
                  v14 = PoolWithTag;
                  KeInitializeEvent(PoolWithTag + 1, NotificationEvent, 0);
                  LODWORD(PoolWithTag->Header.WaitListHead.Blink) |= a2;
                  v14[2].Header.WaitListHead.Flink = (_LIST_ENTRY *)v13;
                  *(_OWORD *)&v14[4].Header.Lock = *(_OWORD *)(a1 + 352);
                  *(_OWORD *)(a1 + 352) = 0LL;
                  if ( a3 )
                  {
                    v14[3].Header.LockNV = *(_DWORD *)a3;
                    v16 = *(unsigned __int8 *)(a3 + 9);
                    if ( (_BYTE)v16 )
                    {
                      WORD1(v14[3].Header.WaitListHead.Flink) = v16;
                      LOWORD(v14[3].Header.WaitListHead.Flink) = v16;
                      v14[3].Header.WaitListHead.Blink = &v14[8].Header.WaitListHead;
                      memmove(
                        &v14[8].Header.WaitListHead,
                        (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)),
                        *(unsigned __int8 *)(a3 + 9));
                    }
                  }
                  CurrentThread = *(struct _KTHREAD **)(a1 + 104);
                  if ( CurrentThread
                    && (v17 = (struct _KTHREAD *)*((_QWORD *)CurrentThread + 19)) != 0LL
                    && (LOBYTE(CurrentThread) = IoIsSystemThread(v17), !(_BYTE)CurrentThread) )
                  {
                    v18 = *(void **)(*(_QWORD *)(a1 + 104) + 152LL);
                    *(_QWORD *)&v14[6].Header.Lock = v18;
                    LOBYTE(CurrentThread) = ObfReferenceObject(v18);
                  }
                  else
                  {
                    *(_QWORD *)&v14[6].Header.Lock = 0LL;
                  }
                  v14[6].Header.WaitListHead.Flink = a4;
                  if ( v13 != InvalidFileReference )
                  {
                    v22[0] = 0;
                    LOBYTE(CurrentThread) = NtfsConstructFilePath(
                                              a1,
                                              (_UNICODE_STRING *)&v14[6].Header.WaitListHead.Blink,
                                              v24,
                                              v15,
                                              v22);
                    if ( (_BYTE)CurrentThread )
                    {
                      if ( v22[0] )
                        LODWORD(v14->Header.WaitListHead.Blink) |= 0x2000u;
                    }
                  }
                  v19 = *(_QWORD *)(a1 + 368);
                  if ( v19 && (v19 & 2) != 0 )
                  {
                    v20 = (volatile signed __int32 *)(v19 & 0xFFFFFFFFFFFFFFFCuLL);
                    LODWORD(CurrentThread) = _InterlockedCompareExchange(v20 + 5, 0, 1);
                    if ( !(_DWORD)CurrentThread )
                      LOBYTE(CurrentThread) = NtfsFreeRepairItem((PVOID)v20);
                    v14 = PoolWithTag;
                  }
                  *(_QWORD *)(a1 + 368) = v14;
                }
              }
            }
          }
        }
      }
    }
  }
  return (char)CurrentThread;
}
