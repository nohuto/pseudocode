/*
 * XREFs of memmove @ 0x1C00384C0
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0002998 (NtfsFinishBuffers.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003CB0 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0005804 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsCheckMappingPairs @ 0x1C0009E20 (NtfsCheckMappingPairs.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C000D690 (NtfsUpdateCcbsForLcbMove.c)
 *     LfsFlushLfcb @ 0x1C000E8D0 (LfsFlushLfcb.c)
 *     NtfsReserveClusters @ 0x1C0011F88 (NtfsReserveClusters.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0018810 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsResidentWrite @ 0x1C001C0EC (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C001CDF4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C001E6B8 (NtfsDefineNtfsMcbRange.c)
 *     NtfsNonCachedResidentRead @ 0x1C001ED90 (NtfsNonCachedResidentRead.c)
 *     NtfsTransformUsaBlock @ 0x1C0024E80 (NtfsTransformUsaBlock.c)
 *     NtfsExtendRestartTable @ 0x1C00279BC (NtfsExtendRestartTable.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C002A60C (NtfsTransferMaxDataSetRanges.c)
 *     TxfAddSavedDeletedLink @ 0x1C002C31C (TxfAddSavedDeletedLink.c)
 *     CreateNewEventEntry @ 0x1C0030224 (CreateNewEventEntry.c)
 *     TxfCheckName @ 0x1C0030DBC (TxfCheckName.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0031E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0032F40 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x1C00354F0 (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     DplWrapProtect @ 0x1C0035930 (DplWrapProtect.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0045ED4 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsBuildAlignedMdl @ 0x1C004C63C (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C004CCE4 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCopyFromMdl @ 0x1C004CE94 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C004D0C8 (NtfsCopyIntoMdl.c)
 *     NtfsCollapseRanges @ 0x1C0054480 (NtfsCollapseRanges.c)
 *     NtfsGrowMcbArray @ 0x1C0054544 (NtfsGrowMcbArray.c)
 *     NtfsInsertNewRange @ 0x1C005480C (NtfsInsertNewRange.c)
 *     NtfsMoveMcbPartition @ 0x1C00551C8 (NtfsMoveMcbPartition.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C0055A10 (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C005A850 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C005AE84 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C005B7C0 (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C005CA5C (NtfsFileNameViaLcb.c)
 *     TxfClearDir @ 0x1C0062128 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C0063B10 (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C0066868 (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C0066C88 (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C0067E28 (NtfsLogEvent.c)
 *     DplWrapDeriveKey @ 0x1C006A8A0 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C006ABD4 (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C006BE20 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C006E684 (rijndaelKeySched.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C00C50D4 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     NtfsUpdateUsnRecordForFcb @ 0x1C00C61A0 (NtfsUpdateUsnRecordForFcb.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00CA0A4 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryStorageReserve @ 0x1C00CAF98 (NtfsQueryStorageReserve.c)
 *     NtfsBuildRelativeName @ 0x1C00CB750 (NtfsBuildRelativeName.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00CEB34 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00D086C (NtfsAddRecentlyDeallocated.c)
 *     NtfsGetReparsePoint @ 0x1C00D2464 (NtfsGetReparsePoint.c)
 *     NtfsGetReparsePointValue @ 0x1C00D2C5C (NtfsGetReparsePointValue.c)
 *     NtfsFindPrefix @ 0x1C00D3F60 (NtfsFindPrefix.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     InsertSimpleAllocation @ 0x1C00E71F8 (InsertSimpleAllocation.c)
 *     DeleteSimple @ 0x1C00E74D0 (DeleteSimple.c)
 *     DeleteFromIndex @ 0x1C00E772C (DeleteFromIndex.c)
 *     NtfsReadUsnWorker @ 0x1C00E8120 (NtfsReadUsnWorker.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00E9F7C (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00EE540 (NtfsContinueIndexEnumeration.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00EF240 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C00F1980 (NtfsReadMftRecord.c)
 *     NtfsQueryNameInfo @ 0x1C00F3100 (NtfsQueryNameInfo.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00F6A60 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindStartingNode @ 0x1C00F7CA0 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsMoveLcb @ 0x1C00FD954 (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C0100710 (NtfsRenameLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C0100898 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsLookupEntry @ 0x1C01050C8 (NtfsLookupEntry.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0105ACC (NtfsRemoveLinkViaFlags.c)
 *     NtfsRenameToPrivateDir @ 0x1C0105E90 (NtfsRenameToPrivateDir.c)
 *     NtfsUpdateNormalizedName @ 0x1C0106D80 (NtfsUpdateNormalizedName.c)
 *     TxfCheckPathComponent @ 0x1C01076B0 (TxfCheckPathComponent.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     NtfsQueryStreamsInfo @ 0x1C010A088 (NtfsQueryStreamsInfo.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C010C048 (NtfsPersistStorageReserveChanges.c)
 *     NtfsPrefetchFile @ 0x1C010CC60 (NtfsPrefetchFile.c)
 *     NtfsDeleteEa @ 0x1C010D910 (NtfsDeleteEa.c)
 *     NtfsRestartRemoveAttribute @ 0x1C010DEE8 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartChangeValue @ 0x1C010DF4C (NtfsRestartChangeValue.c)
 *     NtfsSetTotalAllocatedField @ 0x1C010DFE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsCommonSetEa @ 0x1C010EE20 (NtfsCommonSetEa.c)
 *     NtfsAppendEa @ 0x1C010F684 (NtfsAppendEa.c)
 *     LfsWriteRestartArea @ 0x1C01133C8 (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1C01141F0 (LfsAllocateLbcb.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsCommonQueryEa @ 0x1C011AC90 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x1C011B388 (NtfsQueryEaUserEaList.c)
 *     NtfsReadUsnJournal @ 0x1C011BAC8 (NtfsReadUsnJournal.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C0121E40 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C0122B10 (NtfsUpdateFileNameInIndex.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtOfsReadRecords @ 0x1C0131DD0 (NtOfsReadRecords.c)
 *     PushIndexRoot @ 0x1C0132F44 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C0133984 (InsertWithBufferSplit.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C01350BC (NtfsCreateNonresidentWithValue.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139B28 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsDeallocateRecord @ 0x1C013D34C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C013E198 (NtfsAllocateRecord.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C0140B48 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsRestartChangeMapping @ 0x1C0144CD4 (NtfsRestartChangeMapping.c)
 *     NtfsGetHighestVcn @ 0x1C0144DAC (NtfsGetHighestVcn.c)
 *     NtfsRestartInsertAttribute @ 0x1C01460A0 (NtfsRestartInsertAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsPurgeKernelEA @ 0x1C01499E8 (NtfsPurgeKernelEA.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C014BCC0 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsCompactCachedRuns @ 0x1C014BF3C (NtfsCompactCachedRuns.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C014C1AC (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsDeleteDelWindow @ 0x1C014CD00 (NtfsDeleteDelWindow.c)
 *     NtfsAddDelWindow @ 0x1C014CE38 (NtfsAddDelWindow.c)
 *     NtfsParseNameForCreate @ 0x1C014D67C (NtfsParseNameForCreate.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C014EE7C (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C014F18C (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C014F2AC (NtfsRestartChangeAttributeSize.c)
 *     NtfsGenerateDosName @ 0x1C0152004 (NtfsGenerateDosName.c)
 *     NtfsAddDeallocatedRecords @ 0x1C0154D7C (NtfsAddDeallocatedRecords.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0156C00 (NtfsQueryEaSimpleScan.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C015B9E4 (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164A40 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C01652D4 (NtfsQueryFsAttributeInfo.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0166EB8 (NtfsSendTrimRequestToStorage.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C016D218 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C016D860 (TxfBuildNameWalkUpFunction.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C016E5C4 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x1C016EA54 (TxfInsertIsoNames.c)
 *     FsLibIoPerfSummarizeIoTypeData @ 0x1C0171630 (FsLibIoPerfSummarizeIoTypeData.c)
 *     FsLibIoPerfSnapshotVolumeCounters @ 0x1C0171880 (FsLibIoPerfSnapshotVolumeCounters.c)
 *     NtfsGetStatistics @ 0x1C0172B74 (NtfsGetStatistics.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C0173748 (TxfSaveUsnJournalEntryForCommit.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C0176210 (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C01769C4 (TxfWriteUsnRecordsAtCommit.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0177CD0 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsGrowStandardInformation @ 0x1C0178560 (NtfsGrowStandardInformation.c)
 *     SplitFileRecord @ 0x1C0178C5C (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C0179698 (NtfsRestartWriteEndOfFileRecord.c)
 *     CreateAttributeList @ 0x1C0179A2C (CreateAttributeList.c)
 *     TxfFsctlQueryRmInformation @ 0x1C017B430 (TxfFsctlQueryRmInformation.c)
 *     LfsReadPage @ 0x1C017EC2C (LfsReadPage.c)
 *     TxfAllocateTxfScb @ 0x1C017F4AC (TxfAllocateTxfScb.c)
 *     DoAction @ 0x1C0180D58 (DoAction.c)
 *     NtfsSetFsLabelInfo @ 0x1C01848C8 (NtfsSetFsLabelInfo.c)
 *     NtfsAddToAttributeList @ 0x1C0184A4C (NtfsAddToAttributeList.c)
 *     NtfsQueryLinksInfo @ 0x1C0185674 (NtfsQueryLinksInfo.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1C018648C (FsLibTelemetrySummarizeDeleteFileTable.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x1C0194F44 (NtfsRestoreCachedRunsOnKsr.c)
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 *     NtfsInitializeStorageReserve @ 0x1C01999C0 (NtfsInitializeStorageReserve.c)
 *     InitializeRestartState @ 0x1C019C12C (InitializeRestartState.c)
 *     LfsReadRestartArea @ 0x1C019D0BC (LfsReadRestartArea.c)
 *     LfsOpenLogFile @ 0x1C019D584 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C019D938 (LfsRestartLogFile.c)
 *     NtfsQueryViewIndex @ 0x1C019FC24 (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C01A0988 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C01A0B00 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C01A18D0 (NtfsCreatePrerestartScb.c)
 *     NtfsGetOwnerId @ 0x1C01A31BC (NtfsGetOwnerId.c)
 *     TxfSortedArrayAddItem @ 0x1C01A4220 (TxfSortedArrayAddItem.c)
 *     NtfsGetVolumeInformation @ 0x1C01AA0EC (NtfsGetVolumeInformation.c)
 *     EfspVolumeGetName @ 0x1C01AA7A4 (EfspVolumeGetName.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01AABA4 (NtfsUpdateVolumeInfo.c)
 *     NtfsGrowCachedRuns @ 0x1C01ABD38 (NtfsGrowCachedRuns.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C01AC1FC (NtfsGetPositionInSharedResourceList.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     LfsCopyReadLogRecord @ 0x1C01B359C (LfsCopyReadLogRecord.c)
 *     LfsFindLastLsn @ 0x1C01B3A84 (LfsFindLastLsn.c)
 *     TxfCleanTxfDir @ 0x1C01B8F04 (TxfCleanTxfDir.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01CFB4A (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsGetVolumeBitmap @ 0x1C01D0890 (NtfsGetVolumeBitmap.c)
 *     MoveAttributeToOwnRecord @ 0x1C01F2C34 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01F39E8 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01F4C34 (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01F7048 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C01F7410 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F9448 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01FA090 (NtfsRedoAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01FC444 (NtfsBlockMftRecordAllocation.c)
 *     NtfsBypassIoGetInfo @ 0x1C01FFC30 (NtfsBypassIoGetInfo.c)
 *     NtfsSendBypassIoctl @ 0x1C02013D0 (NtfsSendBypassIoctl.c)
 *     NtfsSendBypassQueryFsctl @ 0x1C02015E0 (NtfsSendBypassQueryFsctl.c)
 *     NtfsSetBypassFailure @ 0x1C02018A8 (NtfsSetBypassFailure.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C0208464 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C020854C (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C0208634 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C0208738 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C02087F4 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C02088F4 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C02089EC (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C0208ADC (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C0208B98 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C0208C78 (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C020A094 (NtfsBuildPathNameForEventLog.c)
 *     NtfsInitializeCorruptionReference @ 0x1C020B7A4 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C020C440 (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C020CCA8 (NtfsResizeCorruptionBuffer.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0210540 (NtfsUpdateSmartTrimState.c)
 *     NtfsLogTornWrite @ 0x1C02174AC (NtfsLogTornWrite.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C021F31C (NtfsWalkDownTreeOnDisk.c)
 *     NtfsAddLcnMatchToList @ 0x1C021FF7C (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C022031C (NtfsAddLinkInformationToBuffer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C02206A8 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C0226B20 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0226CCC (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C022786C (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C0227F88 (NtfsGetStatisticsEx.c)
 *     NtfsIsDismountProtectedStateSepVolume @ 0x1C0228EA4 (NtfsIsDismountProtectedStateSepVolume.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0229590 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryBadRanges @ 0x1C022B9C0 (NtfsQueryBadRanges.c)
 *     NtfsQueryCachedRuns @ 0x1C022C9E4 (NtfsQueryCachedRuns.c)
 *     NtfsQueryFileLayout @ 0x1C022DA88 (NtfsQueryFileLayout.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C022F480 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C022F688 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C0232B1C (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C0233454 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C0234578 (NtfsScrubData.c)
 *     NtfsWriteRawEncrypted @ 0x1C023ECFC (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0242D40 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C0243260 (NtfsGrowLookupStack.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C0243584 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsAppendNameToParent @ 0x1C0244B5C (NtfsAppendNameToParent.c)
 *     NtfsCopyUnicodeStringFromCountedString @ 0x1C0244CA0 (NtfsCopyUnicodeStringFromCountedString.c)
 *     NtfsGrowNameBuffer @ 0x1C0244D68 (NtfsGrowNameBuffer.c)
 *     NtfsWriteBlackboxRegion @ 0x1C02458D8 (NtfsWriteBlackboxRegion.c)
 *     NtfsCommonQueryQuota @ 0x1C0247B20 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0248050 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C024ABF0 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C024AEFC (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C024C244 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C024CC38 (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1C024EEFC (AnalysisPass.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0252B9C (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025348C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0257614 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C0259DC8 (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C025A758 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C025C2C0 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C025C41C (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C025D704 (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C025E168 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C025E5F0 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C025EB08 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C025F0C0 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C025F4D0 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C025F954 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C0261AC8 (NtfsVerifyAttributeRecord.c)
 *     NtfsFillKSRDataOnShutdown @ 0x1C0262930 (NtfsFillKSRDataOnShutdown.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C02633D8 (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsRepairStorageReserve @ 0x1C0264688 (NtfsRepairStorageReserve.c)
 *     TxfAsynchronousRmShutdown @ 0x1C026931C (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0269674 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C026C67C (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C02711FC (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 *     TxfFilterDirectoryQuery @ 0x1C0274F60 (TxfFilterDirectoryQuery.c)
 *     TxfLogOldStreamData @ 0x1C0277D80 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C027AE30 (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C027BF34 (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C027C5E0 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C027E138 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C027F7D0 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C0284EF0 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0285C64 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C028785C (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C028C1F8 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 *     NtfsLogEventInternal @ 0x1C02937D4 (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C02946CC (NtOfsUpdateRecord.c)
 *     SetKeyTable @ 0x1C02960D8 (SetKeyTable.c)
 *     EfsFileControl @ 0x1C0296690 (EfsFileControl.c)
 *     EfsSetEfsStreamInfo @ 0x1C0297F70 (EfsSetEfsStreamInfo.c)
 *     EfspValidateAndParseFsctl @ 0x1C0298DF4 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0299DE8 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppCreateContextBlock @ 0x1C029A4C4 (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C029C074 (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C029CE80 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C029D160 (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C029D1F0 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x1C029D39C (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C029D57C (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C029DA94 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C02A03E4 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     FsLibRangeTrackGrowArray @ 0x1C02A1FB8 (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C02A21BC (FsLibRangeTrackInsertNewRange.c)
 *     FsLibIssueDeviceIoControl @ 0x1C02A2DE0 (FsLibIssueDeviceIoControl.c)
 *     NtfsInitializeBlackbox @ 0x1C02A8308 (NtfsInitializeBlackbox.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 );
        }
        for ( i = v34 >> 4; i; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 );
          }
        }
        for ( j = v18 >> 4; j; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}
