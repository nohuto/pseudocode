/*
 * XREFs of NtfsReleaseFcbEx @ 0x1C000A1F0
 * Callers:
 *     NtfsReserveClusters @ 0x1C0006050 (NtfsReserveClusters.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000C960 (NtfsFlushStreamThroughCache.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C000FDA4 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0018C74 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsTeardownFromLcb @ 0x1C001B8C0 (NtfsTeardownFromLcb.c)
 *     NtfsPrepareComplexBuffers @ 0x1C001F644 (NtfsPrepareComplexBuffers.c)
 *     NtfsFinishBuffers @ 0x1C001FD50 (NtfsFinishBuffers.c)
 *     NtfsRestoreScbSnapshots @ 0x1C00246CC (NtfsRestoreScbSnapshots.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0028DE4 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00297A0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7C4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002C4F0 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C002DEE0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsVolumeDasdIo @ 0x1C002E958 (NtfsVolumeDasdIo.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E10 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsInitializeAlignedCachedRuns @ 0x1C004AD5C (NtfsInitializeAlignedCachedRuns.c)
 *     NtfsZeroDaxRangeMultiThread @ 0x1C004B5B8 (NtfsZeroDaxRangeMultiThread.c)
 *     NtfsRepairObjectId @ 0x1C00594E0 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C0059D64 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005E0DC (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfIsNameVisibleInParent @ 0x1C0062E44 (TxfIsNameVisibleInParent.c)
 *     TxfOverwriteAttribute @ 0x1C0063164 (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0064580 (TxfFsctlCreateMiniversion.c)
 *     TxfClearDir @ 0x1C00654A0 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0066278 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0066E44 (TxfExtendTopsStream.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C006BC6C (NtfsGatherAllocationInformationEx.c)
 *     NtfsCommonLockControl @ 0x1C00CA2DC (NtfsCommonLockControl.c)
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtOfsDeleteRecords @ 0x1C00CCE4C (NtOfsDeleteRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsFlushBootCritical @ 0x1C00D3790 (NtfsFlushBootCritical.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00DB780 (NtfsFindPrefixHashEntry.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C00E2448 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsGetAttributeListSize @ 0x1C00E6708 (NtfsGetAttributeListSize.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x1C00E85D0 (NtfsCloseCorruptLog.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsRenameCleanup @ 0x1C00EC834 (NtfsRenameCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsGetReparsePointValue @ 0x1C00EFE54 (NtfsGetReparsePointValue.c)
 *     NtfsGetReparsePoint @ 0x1C00F2E08 (NtfsGetReparsePoint.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsCommonQueryEa @ 0x1C00F4530 (NtfsCommonQueryEa.c)
 *     NtfsOplockRequest @ 0x1C00F5954 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00F60E0 (NtfsReadFileUsnData.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsGetRetrievalPointers @ 0x1C00F6C24 (NtfsGetRetrievalPointers.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00F7C70 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00FFC70 (NtfsWalkUpTree.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0112620 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsAllocateMftRecord @ 0x1C0112938 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C0112BB0 (NtfsAllocateRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0114048 (NtfsDeallocateRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeallocateMftRecord @ 0x1C0114EB4 (NtfsDeallocateMftRecord.c)
 *     NtfsReplaceFileEas @ 0x1C0117C18 (NtfsReplaceFileEas.c)
 *     NtfsPurgeKernelEA @ 0x1C0118508 (NtfsPurgeKernelEA.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C0119BE8 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C011B830 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateFileDupInfo @ 0x1C012B970 (NtfsUpdateFileDupInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C012BD30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsGetCompression @ 0x1C013CBB0 (NtfsGetCompression.c)
 *     NtfsPrefetchFile @ 0x1C013EB70 (NtfsPrefetchFile.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142CD8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetCompression @ 0x1C01435D4 (NtfsSetCompression.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0144278 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C01447DC (NtOfsReadRecords.c)
 *     NtOfsAddRecords @ 0x1C0144C80 (NtOfsAddRecords.c)
 *     NtfsSetObjectIdInternal @ 0x1C0144EAC (NtfsSetObjectIdInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C014583C (NtfsGetObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C01459A0 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsTrimUsnJournal @ 0x1C0145AF4 (NtfsTrimUsnJournal.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C0146F54 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsMoveQuotaOwner @ 0x1C0147884 (NtfsMoveQuotaOwner.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C504 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C014D8C8 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F770 (NtfsAllocateClustersPriv.c)
 *     NtfsAddDelayedAllocation @ 0x1C0153530 (NtfsAddDelayedAllocation.c)
 *     NtfsPersistDelayedAllocation @ 0x1C0153800 (NtfsPersistDelayedAllocation.c)
 *     NtfsBuildRelativeName @ 0x1C0154D40 (NtfsBuildRelativeName.c)
 *     NtfsAbortTransaction @ 0x1C0155AE8 (NtfsAbortTransaction.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C015D0B0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D850 (NtfsDeleteUsnJournal.c)
 *     NtfsFastLock @ 0x1C015E5A0 (NtfsFastLock.c)
 *     NtfsOpenFcbById @ 0x1C015FF78 (NtfsOpenFcbById.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0160D78 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E5C (NtfsCommonVolumeOpen.c)
 *     NtfsQueryUsnJournal @ 0x1C0163A54 (NtfsQueryUsnJournal.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0163FE8 (NtfsSetPurgeFailureMode.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01645F0 (NtfsQueryAllocatedRanges.c)
 *     NtfsZeroData @ 0x1C0165B78 (NtfsZeroData.c)
 *     NtfsQueryFileRegions @ 0x1C0166654 (NtfsQueryFileRegions.c)
 *     NtfsChangeStorageReserveId @ 0x1C01679D4 (NtfsChangeStorageReserveId.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C0169740 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     NtfsGetVolumeData @ 0x1C016A420 (NtfsGetVolumeData.c)
 *     NtfsOplockPrePostIrp @ 0x1C016AF40 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C016B180 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1C016B718 (NtfsGatherAllocationInformation.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsFileLevelTrim @ 0x1C017481C (NtfsFileLevelTrim.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0175EFC (NtfsPrepareForCriticalIo.c)
 *     NtfsSendFileTypeNotification @ 0x1C0176268 (NtfsSendFileTypeNotification.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0176740 (NtfsTagFileForStorageNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0176E2C (NtfsQueryRetrievalPointers.c)
 *     NtfsFlushVolume @ 0x1C0177150 (NtfsFlushVolume.c)
 *     TxfShutdownVolume @ 0x1C017BB08 (TxfShutdownVolume.c)
 *     TxfActOnFile @ 0x1C017E9EC (TxfActOnFile.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01803A8 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01808F0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F68 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsTryOpenFcb @ 0x1C0181538 (NtfsTryOpenFcb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0181CEC (TxfCreateAndAcquireFcb.c)
 *     NtfsAcquireAllFiles @ 0x1C01837A8 (NtfsAcquireAllFiles.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C0183CDC (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0183EE8 (TxfFsctlQueryRmInformation.c)
 *     NtfsReleaseAllFiles @ 0x1C01865C0 (NtfsReleaseAllFiles.c)
 *     TxfCreateTxfVscb @ 0x1C0186784 (TxfCreateTxfVscb.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0188440 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsIsVolumeDirty @ 0x1C018954C (NtfsIsVolumeDirty.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A880 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C018C2BC (TxfAddTxfFileIdInternal.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C018E7EC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 *     NtfsInitializeStorageReserve @ 0x1C0191760 (NtfsInitializeStorageReserve.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0191FF8 (NtfsInitializeClusterAllocation.c)
 *     NtfsScanEntireBitmap @ 0x1C0193454 (NtfsScanEntireBitmap.c)
 *     TxfStartRm @ 0x1C0198210 (TxfStartRm.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C019AD54 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfMakeRmLive @ 0x1C019BBBC (TxfMakeRmLive.c)
 *     TxfScanForHighestTxfFileId @ 0x1C019C2EC (TxfScanForHighestTxfFileId.c)
 *     TxfInitializeVolume @ 0x1C019E830 (TxfInitializeVolume.c)
 *     TxfInitializeTopsStream @ 0x1C019FB6C (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1780 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A2328 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeUsnJournal @ 0x1C01A3CC0 (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C01A4080 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C01A4118 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01A420C (NtfsInitializeQuotaIndex.c)
 *     NtOfsCreateIndex @ 0x1C01A4B00 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C01A4E78 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C01A5164 (NtfsGetOwnerId.c)
 *     TxfInitializeRootDirScb @ 0x1C01A5890 (TxfInitializeRootDirScb.c)
 *     NtfsQueryViewIndex @ 0x1C01A7324 (NtfsQueryViewIndex.c)
 *     NtfsOpenSystemFile @ 0x1C01A8B54 (NtfsOpenSystemFile.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01A96A0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C01AA9E4 (NtfsGetAllocatedClustersCount.c)
 *     TxfScavengeTxfIds @ 0x1C01ACEB8 (TxfScavengeTxfIds.c)
 *     NtfsMarkHandle @ 0x1C01AD9D4 (NtfsMarkHandle.c)
 *     NtfsReserveMftRecord @ 0x1C01B25B0 (NtfsReserveMftRecord.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01B47C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01B4ED8 (NtfsCloseAttributesFromRestart.c)
 *     NtfsSendCachedRunsStatEvent @ 0x1C01B5D14 (NtfsSendCachedRunsStatEvent.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C01B6E70 (NtfsDiskSpaceUsageWorker.c)
 *     TxfCleanTxfDir @ 0x1C01C2DAC (TxfCleanTxfDir.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01C37F0 (NtfsSetBootloaderAccessed.c)
 *     TxfEnumerateTxfDir @ 0x1C01C395C (TxfEnumerateTxfDir.c)
 *     TxfShutdownRm @ 0x1C01C3DD4 (TxfShutdownRm.c)
 *     NtfsLookupObjectId @ 0x1C01DBBAA (NtfsLookupObjectId.c)
 *     NtfsGetMftRecord @ 0x1C01DD2B4 (NtfsGetMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C01DD9E4 (NtfsGetVolumeBitmap.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01DE270 (NtfsQueryFileLayoutWorker.c)
 *     NtfsGetRemainingQuota @ 0x1C01DF534 (NtfsGetRemainingQuota.c)
 *     NtOfsMarkFileModified @ 0x1C01E03F8 (NtOfsMarkFileModified.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01FF380 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FFAE0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsAddBadCluster @ 0x1C0205328 (NtfsAddBadCluster.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C02057E0 (NtfsAllocateMftReservedRecord.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C0206168 (NtfsDeallocateRecordsComplete.c)
 *     NtfsBypassIoEnableAndQuery @ 0x1C0208DC8 (NtfsBypassIoEnableAndQuery.c)
 *     NtfsZeroDaxRange @ 0x1C020BB48 (NtfsZeroDaxRange.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C020D734 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C020DAA8 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C020DE48 (NtfsCorruptLogPutRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0213130 (NtfsBuildNormalizedName2.c)
 *     NtfsCompleteLargeAllocation @ 0x1C02182AC (NtfsCompleteLargeAllocation.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C021866C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsRemoveReparsePoint @ 0x1C0218A1C (NtfsRemoveReparsePoint.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0219B38 (NtfsUpdateSmartTrimState.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C02226CC (NtfsQueryDaxExtentsInternal.c)
 *     NtfsReadFromPlex @ 0x1C02236F8 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsLookupLcnWorker @ 0x1C0231FA0 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadUpdateScb @ 0x1C0232DE4 (NtfsOffloadUpdateScb.c)
 *     NtfsQueryBadRanges @ 0x1C0234938 (NtfsQueryBadRanges.c)
 *     NtfsQueryCachedRuns @ 0x1C02359A0 (NtfsQueryCachedRuns.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C02376F4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsRearrangeFile @ 0x1C023AA74 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C023C688 (NtfsRepairCopiesInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C023D3DC (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubDataInternal @ 0x1C023EAA4 (NtfsScrubDataInternal.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C023FB5C (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C0244AB0 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C02468AC (NtfsSparseOverAllocate.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0247080 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C024C644 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsUpdateVcbStateToReloadClusters @ 0x1C024FC60 (NtfsUpdateVcbStateToReloadClusters.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0251DD4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C02525D4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C0252BC0 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C02538D0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C0253F60 (NtfsPrepareForDelete.c)
 *     NtfsRepairPerFileQuota @ 0x1C0254600 (NtfsRepairPerFileQuota.c)
 *     NtfsSaveQuotaFlags @ 0x1C02552A4 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0255D14 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C02560AC (NtfsVerifyOwnerIndex.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AE18 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BE4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025E030 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F27C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025FEC0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0260DC0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C02621A4 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C02624FC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C02629C0 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C0262CF4 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C02668B0 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0266E6C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C026777C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0269388 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixScb @ 0x1C02697AC (NtfsVerifyAndFixScb.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C026983C (NtfsVerifyAndFixSecurityId.c)
 *     NtfsFillKSRDataOnShutdown @ 0x1C026A7C8 (NtfsFillKSRDataOnShutdown.c)
 *     NtfsDefineStorageReserve @ 0x1C026BA80 (NtfsDefineStorageReserve.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C026F420 (NtfsIoPerfLogFileObjectInfo.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0276E54 (TxfBuildIsolatedNormalizedName.c)
 *     TxfChangeReparsePoint @ 0x1C02773E4 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupFile @ 0x1C027820C (TxfCreateBackupFile.c)
 *     TxfDeleteReparsePoint @ 0x1C0278B34 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0278E98 (TxfFreezeRmForSnapshot.c)
 *     TxfGetBackupFcb @ 0x1C02796BC (TxfGetBackupFcb.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C027E4A4 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C027E948 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C027ECE4 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlReadBackupInformation @ 0x1C027F798 (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlTransactionActive @ 0x1C02805C8 (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C02807E4 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C02812C4 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0281A20 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C0281D38 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C028522C (TxfLogOldStreamData.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C0286D74 (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0289634 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C028B6DC (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C028C900 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C028CE10 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C028E64C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F928 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0290220 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C0290BA8 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C02924F4 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02932DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0293D60 (TxfRedoUndoFileRename.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0294968 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C0294F1C (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0295F60 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C029613C (TxfRedoZeroUserRange.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0296368 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C02964B0 (TxfResolveShortNameConflict.c)
 *     TxfTransSetAttrSizes @ 0x1C0299A44 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C029B20C (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C029C984 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C029E040 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C029F5A0 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x1C02A0CAC (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C02A1F38 (NtOfsDeleteIndex.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 */

void __fastcall NtfsReleaseFcbEx(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // rax
  __int64 v5; // rdx
  struct _ERESOURCE *v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rbp
  _QWORD *v12; // r14
  _QWORD *v13; // r15
  _QWORD *v14; // rcx
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdx

  v3 = (_QWORD *)(a2 + 80);
  v5 = *(_QWORD *)(a2 + 80);
  if ( v5 )
  {
    if ( *(_WORD *)(a2 + 32) == 1 )
    {
      if ( *(_DWORD *)(a1 + 24) && (a3 & 1) == 0 )
        return;
      if ( *(_QWORD **)(v5 + 8) != v3 || (v8 = (_QWORD *)v3[1], (_QWORD *)*v8 != v3) )
LABEL_43:
        __fastfail(3u);
      *v8 = v5;
      v9 = (_QWORD *)(a1 + 272);
      *(_QWORD *)(v5 + 8) = v8;
      *v3 = 0LL;
      v10 = *(_QWORD **)(a1 + 272);
      if ( v10 != (_QWORD *)(a1 + 272) )
      {
        while ( 1 )
        {
          v11 = v10 - 1;
          if ( *((_WORD *)v10 - 4) == 1831 )
            break;
          v10 = (_QWORD *)*v10;
          if ( v10 == v9 )
            goto LABEL_11;
        }
        if ( v10 != (_QWORD *)8 )
        {
          while ( 1 )
          {
            v12 = v11 + 1;
            v13 = 0LL;
            if ( (_QWORD *)*v9 != v9 )
            {
              v14 = (_QWORD *)*v12;
              if ( (_QWORD *)*v12 != v9 )
              {
                while ( *((_WORD *)v14 - 4) != 1831 )
                {
                  v14 = (_QWORD *)*v14;
                  if ( v14 == v9 )
                    goto LABEL_17;
                }
                v13 = v14 - 1;
              }
            }
LABEL_17:
            v15 = v11[10];
            if ( v15 )
            {
              if ( *(_QWORD *)(v15 + 176) != a2 )
                goto LABEL_26;
              if ( (*(_DWORD *)(v15 + 192) & 0x2000) != 0 || (*(_DWORD *)(v15 + 496) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v15 + 248) == 256 && (*(_DWORD *)(v15 + 496) & 0x40) != 0 )
                  *(_DWORD *)(v15 + 248) = 0;
                v18 = v11[10];
                if ( (*(_DWORD *)(v18 + 192) & 0x2000) != 0 || (*(_DWORD *)(v18 + 496) & 0x4000) != 0 )
                {
                  ClearFlagInterlocked(v18 + 192, 0x2000LL);
                  *(_DWORD *)(v11[10] + 496LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v11[10] + 112LL, v11[10] + 152LL);
              *(_QWORD *)(v11[10] + 480LL) = 0LL;
              FsRtlReleaseHeaderMutex(v11[10] + 112LL, v11[10] + 152LL);
            }
            v16 = (_QWORD *)*v12;
            if ( *(_QWORD **)(*v12 + 8LL) != v12 )
              goto LABEL_43;
            v17 = (_QWORD *)v11[2];
            if ( (_QWORD *)*v17 != v12 )
              goto LABEL_43;
            *v17 = v16;
            v16[1] = v17;
            if ( v11 != (_QWORD *)(a1 + 544) )
              ExFreeToNPagedLookasideList(&NtfsScbSnapshotLookasideList, v11);
LABEL_26:
            if ( !v13 )
              break;
            v11 = v13;
          }
        }
      }
LABEL_11:
      if ( *(int *)(a2 + 176) < 0 )
      {
        *(_DWORD *)(a1 + 428) &= ~0x8000u;
        --*(_WORD *)(a2 + 32);
        goto LABEL_2;
      }
    }
    --*(_WORD *)(a2 + 32);
  }
LABEL_2:
  if ( *(_WORD *)a2 == 1794 )
    v7 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v7 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v7);
}
