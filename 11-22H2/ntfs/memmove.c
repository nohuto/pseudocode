/*
 * XREFs of memmove @ 0x1C0037B40
 * Callers:
 *     NtfsCopyFromMdl @ 0x1C00019F0 (NtfsCopyFromMdl.c)
 *     LfsFlushLfcb @ 0x1C0003120 (LfsFlushLfcb.c)
 *     NtfsReserveClusters @ 0x1C0006050 (NtfsReserveClusters.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C000CF30 (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsCheckMappingPairs @ 0x1C000E3C0 (NtfsCheckMappingPairs.c)
 *     NtfsNonCachedResidentRead @ 0x1C000F434 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C0015790 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0015EB4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0016530 (NtfsDefineNtfsMcbRange.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0018FC0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     NtfsFinishBuffers @ 0x1C001FD50 (NtfsFinishBuffers.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0020F34 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0021EE4 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsTransformUsaBlock @ 0x1C00255A0 (NtfsTransformUsaBlock.c)
 *     NtfsInsertNewRange @ 0x1C0027F00 (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C002828C (NtfsGrowMcbArray.c)
 *     NtfsExtendRestartTable @ 0x1C0028B48 (NtfsExtendRestartTable.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0029D60 (NtfsTransferMaxDataSetRanges.c)
 *     TxfCheckName @ 0x1C002E360 (TxfCheckName.c)
 *     TxfAddSavedDeletedLink @ 0x1C0030550 (TxfAddSavedDeletedLink.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0032748 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E10 (TxfFlushAndInvalidateExistingStructures.c)
 *     DplWrapProtect @ 0x1C0035D60 (DplWrapProtect.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x1C003665C (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     CreateNewEventEntry @ 0x1C0036844 (CreateNewEventEntry.c)
 *     NtfsCopyIntoMdl @ 0x1C003D7F6 (NtfsCopyIntoMdl.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0048AD4 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsBuildAlignedMdl @ 0x1C004F4DC (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C004FB10 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCollapseRanges @ 0x1C0056F58 (NtfsCollapseRanges.c)
 *     NtfsMoveMcbPartition @ 0x1C00575B4 (NtfsMoveMcbPartition.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C0057D14 (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C005C9B4 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C005D048 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C005D9CC (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C005EC64 (NtfsFileNameViaLcb.c)
 *     TxfClearDir @ 0x1C00654A0 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C0066E44 (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C0069B50 (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C0069F78 (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C006B070 (NtfsLogEvent.c)
 *     DplWrapDeriveKey @ 0x1C006DA40 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C006DD74 (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C006EE60 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C00710C0 (rijndaelKeySched.c)
 *     NtfsUpdateUsnRecordForFcb @ 0x1C00C9F88 (NtfsUpdateUsnRecordForFcb.c)
 *     NtfsQueryStreamsInfo @ 0x1C00CFFBC (NtfsQueryStreamsInfo.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00D0C74 (NtfsBuildBufferedDeviceControlIrp.c)
 *     LfsWriteRestartArea @ 0x1C00D2484 (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1C00D3338 (LfsAllocateLbcb.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00DB780 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindStartingNode @ 0x1C00DC940 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsMoveLcb @ 0x1C00E4E80 (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00E82B8 (NtfsRenameLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00E8490 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsLookupEntry @ 0x1C00EC914 (NtfsLookupEntry.c)
 *     NtfsRemoveLink @ 0x1C00ECD88 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED47C (NtfsRemoveLinkViaFlags.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsUpdateNormalizedName @ 0x1C00EEC10 (NtfsUpdateNormalizedName.c)
 *     NtfsGetReparsePointValue @ 0x1C00EFE54 (NtfsGetReparsePointValue.c)
 *     NtfsFindPrefix @ 0x1C00F07F0 (NtfsFindPrefix.c)
 *     NtfsReadUsnJournal @ 0x1C00F195C (NtfsReadUsnJournal.c)
 *     NtfsGetReparsePoint @ 0x1C00F2E08 (NtfsGetReparsePoint.c)
 *     NtfsQueryEaUserEaList @ 0x1C00F4230 (NtfsQueryEaUserEaList.c)
 *     NtfsCommonQueryEa @ 0x1C00F4530 (NtfsCommonQueryEa.c)
 *     NtfsReadUsnWorker @ 0x1C00F6520 (NtfsReadUsnWorker.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00FB930 (NtfsContinueIndexEnumeration.c)
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00FC630 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C00FF230 (NtfsReadMftRecord.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsQueryNameInfo @ 0x1C01028E0 (NtfsQueryNameInfo.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C01127B0 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsAllocateRecord @ 0x1C0112BB0 (NtfsAllocateRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0114048 (NtfsDeallocateRecord.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     NtfsPurgeKernelEA @ 0x1C0118508 (NtfsPurgeKernelEA.c)
 *     PushIndexRoot @ 0x1C011A8D8 (PushIndexRoot.c)
 *     NtfsRestartChangeMapping @ 0x1C011B758 (NtfsRestartChangeMapping.c)
 *     InsertWithBufferSplit @ 0x1C011BB30 (InsertWithBufferSplit.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C011DF30 (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsRestartInsertAttribute @ 0x1C012196C (NtfsRestartInsertAttribute.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C01222D8 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C01223F8 (NtfsRestartChangeAttributeSize.c)
 *     InsertSimpleAllocation @ 0x1C01234E4 (InsertSimpleAllocation.c)
 *     DeleteFromIndex @ 0x1C0123C54 (DeleteFromIndex.c)
 *     DeleteSimple @ 0x1C0124188 (DeleteSimple.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsGetHighestVcn @ 0x1C0125FF8 (NtfsGetHighestVcn.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C012BD30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C012CF70 (NtfsUpdateFileNameInIndex.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C012EDF0 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     MoveAttributeToOwnRecord @ 0x1C013CD54 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C013DE14 (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C013E8D0 (NtfsRestartWriteEndOfFileRecord.c)
 *     CreateAttributeList @ 0x1C013E960 (CreateAttributeList.c)
 *     NtfsPrefetchFile @ 0x1C013EB70 (NtfsPrefetchFile.c)
 *     NtfsRestartRemoveAttribute @ 0x1C013F924 (NtfsRestartRemoveAttribute.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0140FC8 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C0141548 (NtfsRestartChangeValue.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142CD8 (NtfsChangeAttributeCompression.c)
 *     NtOfsReadRecords @ 0x1C01447DC (NtOfsReadRecords.c)
 *     NtfsDeleteEa @ 0x1C01465D0 (NtfsDeleteEa.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C0146F54 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsAppendEa @ 0x1C0148CF8 (NtfsAppendEa.c)
 *     NtfsCommonSetEa @ 0x1C0148FA0 (NtfsCommonSetEa.c)
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsAddDelWindow @ 0x1C014EF9C (NtfsAddDelWindow.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C0151F6C (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C015271C (NtfsGrowLengthInCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C01529C0 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsDeleteDelWindow @ 0x1C01533FC (NtfsDeleteDelWindow.c)
 *     NtfsCompactCachedRuns @ 0x1C0153E64 (NtfsCompactCachedRuns.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C0154370 (NtfsAddRecentlyDeallocated.c)
 *     NtfsBuildRelativeName @ 0x1C0154D40 (NtfsBuildRelativeName.c)
 *     DoAction @ 0x1C0156774 (DoAction.c)
 *     NtfsSetLinkInfo @ 0x1C015A684 (NtfsSetLinkInfo.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C015CC10 (NtfsPersistStorageReserveChanges.c)
 *     NtfsRestartIndexEnumeration @ 0x1C015ECD8 (NtfsRestartIndexEnumeration.c)
 *     NtfsParseNameForCreate @ 0x1C015F86C (NtfsParseNameForCreate.c)
 *     NtfsGenerateDosName @ 0x1C01635E4 (NtfsGenerateDosName.c)
 *     NtfsAddDeallocatedRecords @ 0x1C0167010 (NtfsAddDeallocatedRecords.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C0167278 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsQueryEaSimpleScan @ 0x1C016863C (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01687C0 (NtfsQueryAlternateNameInfo.c)
 *     NtfsAddToAttributeList @ 0x1C0168EC0 (NtfsAddToAttributeList.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C0169740 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     NtfsQueryLinksInfo @ 0x1C0169C38 (NtfsQueryLinksInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C016B180 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C016B984 (NtfsQueryFsAttributeInfo.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0175D90 (NtfsSendTrimRequestToStorage.c)
 *     ?IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C017C2D0 (-IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x1C017C580 (-IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@.c)
 *     NtfsGetStatistics @ 0x1C017CB78 (NtfsGetStatistics.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C017D608 (TxfSaveUsnJournalEntryForCommit.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C01801FC (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C0180AE0 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfCheckPathComponent @ 0x1C0181E64 (TxfCheckPathComponent.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0182B90 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsGrowStandardInformation @ 0x1C0182FE4 (NtfsGrowStandardInformation.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0183EE8 (TxfFsctlQueryRmInformation.c)
 *     LfsReadPage @ 0x1C0186B70 (LfsReadPage.c)
 *     NtfsSetFsLabelInfo @ 0x1C01877B8 (NtfsSetFsLabelInfo.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1C01886AC (FsLibTelemetrySummarizeDeleteFileTable.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C018CAA4 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C018D300 (TxfBuildNameWalkUpFunction.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C018E0C8 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x1C018E568 (TxfInsertIsoNames.c)
 *     TxfAllocateTxfScb @ 0x1C0190208 (TxfAllocateTxfScb.c)
 *     NtfsInitializeStorageReserve @ 0x1C0191760 (NtfsInitializeStorageReserve.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x1C0194E2C (NtfsRestoreCachedRunsOnKsr.c)
 *     LfsOpenLogFile @ 0x1C01959D8 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C0195D8C (LfsRestartLogFile.c)
 *     TxfStartRm @ 0x1C0198210 (TxfStartRm.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A2328 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CD4 (NtfsInitializeDirectory.c)
 *     NtfsGetOwnerId @ 0x1C01A5164 (NtfsGetOwnerId.c)
 *     NtfsQueryViewIndex @ 0x1C01A7324 (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C01A80B0 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C01A8228 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C01A8FFC (NtfsCreatePrerestartScb.c)
 *     TxfSortedArrayAddItem @ 0x1C01ABC80 (TxfSortedArrayAddItem.c)
 *     InitializeRestartState @ 0x1C01B009C (InitializeRestartState.c)
 *     LfsReadRestartArea @ 0x1C01B1480 (LfsReadRestartArea.c)
 *     NtfsGetVolumeInformation @ 0x1C01B2F00 (NtfsGetVolumeInformation.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01B38C8 (NtfsUpdateVolumeInfo.c)
 *     EfspVolumeGetName @ 0x1C01B3D84 (EfspVolumeGetName.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C01B5434 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78D0 (NtfsSetupUsnJournal.c)
 *     LfsFindLastLsn @ 0x1C01C07CC (LfsFindLastLsn.c)
 *     NtfsGrowCachedRuns @ 0x1C01C2C50 (NtfsGrowCachedRuns.c)
 *     TxfCleanTxfDir @ 0x1C01C2DAC (TxfCleanTxfDir.c)
 *     LfsCopyReadLogRecord @ 0x1C01C35D4 (LfsCopyReadLogRecord.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01DC1DC (NtfsAddLinkInformationToBuffer.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01DC57C (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsGetMftRecord @ 0x1C01DD2B4 (NtfsGetMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C01DD9E4 (NtfsGetVolumeBitmap.c)
 *     TxfFilterDirectoryQuery @ 0x1C01DFC3E (TxfFilterDirectoryQuery.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01FE4C4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01FFA10 (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FFAE0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C0201BD4 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C0201F14 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C0202AA4 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C02037EC (NtfsRedoAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0205B38 (NtfsBlockMftRecordAllocation.c)
 *     NtfsBypassIoGetInfo @ 0x1C0209454 (NtfsBypassIoGetInfo.c)
 *     NtfsSendBypassIoctl @ 0x1C020A910 (NtfsSendBypassIoctl.c)
 *     NtfsSendBypassQueryFsctl @ 0x1C020AA9C (NtfsSendBypassQueryFsctl.c)
 *     NtfsSetBypassFailure @ 0x1C020AD64 (NtfsSetBypassFailure.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C0211C2C (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C0211D14 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C0211DF8 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C0211EF8 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C0211FB4 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C02120AC (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C02121A4 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C0212290 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C021234C (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C0212428 (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C0213864 (NtfsBuildPathNameForEventLog.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0215038 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C0215CEC (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C0216558 (NtfsResizeCorruptionBuffer.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0219B38 (NtfsUpdateSmartTrimState.c)
 *     NtfsLogTornWrite @ 0x1C0220CB0 (NtfsLogTornWrite.c)
 *     NtfsSetShortNameInfo @ 0x1C02265E8 (NtfsSetShortNameInfo.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C02289F4 (NtfsWalkDownTreeOnDisk.c)
 *     NtfsAddLcnMatchToList @ 0x1C0229668 (NtfsAddLcnMatchToList.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0229A00 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C022FFB0 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0230160 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetStatisticsEx @ 0x1C0230D4C (NtfsGetStatisticsEx.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0232420 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryBadRanges @ 0x1C0234938 (NtfsQueryBadRanges.c)
 *     NtfsQueryCachedRuns @ 0x1C02359A0 (NtfsQueryCachedRuns.c)
 *     NtfsQueryFileLayout @ 0x1C0236A5C (NtfsQueryFileLayout.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C02384A0 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C02386B8 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C023BCFC (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C023C688 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C023D858 (NtfsScrubData.c)
 *     NtfsWriteRawEncrypted @ 0x1C0248078 (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C024C644 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C024CB64 (NtfsGrowLookupStack.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C024CE84 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsAppendNameToParent @ 0x1C024DF68 (NtfsAppendNameToParent.c)
 *     NtfsCopyUnicodeStringFromCountedString @ 0x1C024E0B0 (NtfsCopyUnicodeStringFromCountedString.c)
 *     NtfsGrowNameBuffer @ 0x1C024E178 (NtfsGrowNameBuffer.c)
 *     NtfsWriteBlackboxRegion @ 0x1C024ECE8 (NtfsWriteBlackboxRegion.c)
 *     NtfsCommonQueryQuota @ 0x1C0250F80 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C02514C0 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C0253C38 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C0253F60 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C02552A4 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0255D14 (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1C0256C38 (AnalysisPass.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C025A520 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AE18 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F27C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C0261B74 (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C02624FC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C02640DC (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264240 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C02654AC (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C0265EFC (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C0266394 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C02668B0 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0266E6C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C026729C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C026777C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C026999C (NtfsVerifyAttributeRecord.c)
 *     NtfsFillKSRDataOnShutdown @ 0x1C026A7C8 (NtfsFillKSRDataOnShutdown.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C026B69C (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsQueryStorageReserve @ 0x1C026D7B8 (NtfsQueryStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C026DD64 (NtfsRepairStorageReserve.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0276AFC (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0276E54 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C0279F70 (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C027ECE4 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenFileCheckId @ 0x1C0281560 (TxfOpenFileCheckId.c)
 *     TxfLogOldStreamData @ 0x1C028522C (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C02882A4 (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C02893D4 (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0289AA4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C028B6DC (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C028CE10 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C02924F4 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02932DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C0294F1C (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C0299A44 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C029E040 (TxfUndoRenameStream.c)
 *     NtfsLogEventInternal @ 0x1C02A10C0 (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C02A2194 (NtOfsUpdateRecord.c)
 *     SetKeyTable @ 0x1C02A37B4 (SetKeyTable.c)
 *     EfsFileControl @ 0x1C02A3D80 (EfsFileControl.c)
 *     EfsSetEfsStreamInfo @ 0x1C02A5750 (EfsSetEfsStreamInfo.c)
 *     EfspValidateAndParseFsctl @ 0x1C02A66E0 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C02A772C (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppCreateContextBlock @ 0x1C02A7E08 (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C02A98F4 (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C02AA580 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C02AA870 (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C02AA900 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x1C02AAAB0 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C02AAC8C (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C02AB1A4 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C02ADE70 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     FsLibRangeTrackGrowArray @ 0x1C02AFA78 (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C02AFC88 (FsLibRangeTrackInsertNewRange.c)
 *     FsLibIssueDeviceIoControl @ 0x1C02B08C4 (FsLibIssueDeviceIoControl.c)
 *     ?IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C02B0A60 (-IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     NtfsInitializeBlackbox @ 0x1C02B85F8 (NtfsInitializeBlackbox.c)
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
