/*
 * XREFs of NtfsCleanupAttributeContext
 * Callers:
 *     DeleteIndexBuffer
 *     FindMoveableIndexRoot
 *     GetIndexBuffer
 *     InsertWithBufferSplit
 *     MoveAttributeToOwnRecord
 *     NtfsAcquireParentForSystemFile
 *     NtfsAddAllocation
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddAttributeAllocation
 *     NtfsAddDosOnlyName
 *     NtfsAddLinkInformationToBuffer
 *     NtfsAddNameToParent
 *     NtfsAddSparseAllocation
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsAddToAttributeList
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAllocateAttribute
 *     NtfsAllocateMftRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsCalculateFcbAllocatedClusterCount
 *     NtfsCalculateQuotaAdjustment
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCleanAttributeList
 *     NtfsCleanDirectory
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsClearPerFileQuota
 *     NtfsCommonCleanup
 *     NtfsCommonQueryEa
 *     NtfsCommonSetEa
 *     NtfsConsolidateAllFileRecords
 *     NtfsConvertToNonresident
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateCorruptLog
 *     NtfsCreateIndex
 *     NtfsCreateNewFile
 *     NtfsDeallocateMftRecord
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteFile
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUsnWorker
 *     NtfsEncryptDecryptOnline
 *     NtfsFindNameViaFlags
 *     NtfsFlushFcbFileRecords
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetAttributeListSize
 *     NtfsGetObjectIdInternal
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeInformation
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsGrowStandardInformation
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeDirectory
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFcbAndStdInfo
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeRepairLog
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeUpcaseInfo
 *     NtfsIsFileDeleteable
 *     NtfsIsSparseStreamRemaining
 *     NtfsIsVolumeDirty
 *     NtfsLoadSecurityDescriptor
 *     NtfsLookupLcnWorker
 *     NtfsLookupPrimaryLink
 *     NtfsLookupRealAllocationInternal
 *     NtfsMapExistingEas
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsModifyAttributeFlags
 *     NtfsModifySecurity
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsMoveLinkToNewDir
 *     NtfsMoveQuotaOwner
 *     NtfsNameIsStillPresent
 *     NtfsNonCachedResidentRead
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenFile
 *     NtfsOpenNewAttr
 *     NtfsOverwriteAttr
 *     NtfsPerformHotFix
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPrefetchFile
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsPurgeKernelEA
 *     NtfsQueryAlternateNameInfo
 *     NtfsQueryBadRanges
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryDirectory
 *     NtfsQueryEaInfo
 *     NtfsQueryFileLayoutWorker
 *     NtfsQueryInformationForCreate
 *     NtfsQueryLinksInfo
 *     NtfsQueryLxMetadataEa
 *     NtfsQueryStandardInfo
 *     NtfsQueryStreamsInfo
 *     NtfsReadUsnWorker
 *     NtfsReallocateRange
 *     NtfsRearrangeFile
 *     NtfsRedoAttribute
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRemoveReparsePoint
 *     NtfsRenameAttributePriv
 *     NtfsRenameLinkInDir
 *     NtfsRenameToPrivateDir
 *     NtfsRepairCopiesInternal
 *     NtfsRepairRecoverOrphanFile
 *     NtfsReplaceAttribute
 *     NtfsReplaceFileEas
 *     NtfsResidentWrite
 *     NtfsResizeCorruptLog
 *     NtfsScanFileMetadataUsage
 *     NtfsScanMftBitmap
 *     NtfsScrubDataInternal
 *     NtfsSetAllocationInfo
 *     NtfsSetAndGetVolumeTimes
 *     NtfsSetBitmapBits
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetFsLabelInfo
 *     NtfsSetObjectIdInternal
 *     NtfsSetRenameInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetTotalAllocatedField
 *     NtfsSetupUsnJournal
 *     NtfsSetVolumeInformationFlags
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsStoreSecurityDescriptor
 *     NtfsStreamRename
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbAndScb
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileNameInParent
 *     NtfsUpdateFileQuota
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUpdateVolumeInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWalkUpTree
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtfsWriteFileSizes
 *     NtfsZeroRangeInStream
 *     NtOfsCreateAttributeEx
 *     NtOfsCreateIndex
 *     NtOfsDeleteAttribute
 *     NtOfsDeleteIndex
 *     NtOfsPutData
 *     NtOfsSetLength
 *     PushIndexRoot
 *     SplitFileRecord
 *     TxfAddTxfDataAttributeInternal
 *     TxfBuildIsolatedNormalizedName
 *     TxfChangeReparsePoint
 *     TxfClearTxfDataAttribute
 *     TxfCreateBackupAttr
 *     TxfCreateBackupFileInternal
 *     TxfDoAddRemoveNameWork
 *     TxfDoModifySecurityWork
 *     TxfDoSetShortNameWork
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFsctlWriteBackupInformation
 *     TxfGetBackupFcb
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfMoveAttrInternal
 *     TxfMoveAttrToDifferentFile
 *     TxfMoveReparsePoint
 *     TxfOpenNamedAttribute
 *     TxfOverwriteAttribute
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfPrepareToMoveAttribute
 *     TxfReadTopsMetadataStream
 *     TxfReadTxfDataAttribute
 *     TxfRedoCreateAttr
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoMoveReparsePoint
 *     TxfResetRm
 *     TxfResolveShortNameConflict
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfUndoCreateAttr
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 * Callees:
 *     <none>
 */

void __fastcall NtfsCleanupAttributeContext(__int64 a1, _QWORD *a2)
{
  void *v2; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)a2[2];
  if ( v2 )
  {
    CcUnpinData(v2);
    a2[2] = 0LL;
  }
  v4 = (void *)a2[5];
  if ( v4 )
  {
    CcUnpinData(v4);
    a2[5] = 0LL;
  }
  v5 = (void *)a2[9];
  if ( v5 )
  {
    CcUnpinData(v5);
    a2[9] = 0LL;
  }
}
