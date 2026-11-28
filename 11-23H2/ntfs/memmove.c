/*
 * XREFs of memmove @ 0x1C0037B80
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
 *     NtfsInsertNewRange @ 0x1C0027DF0 (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C002817C (NtfsGrowMcbArray.c)
 *     NtfsExtendRestartTable @ 0x1C0028A38 (NtfsExtendRestartTable.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0029D70 (NtfsTransferMaxDataSetRanges.c)
 *     TxfCheckName @ 0x1C002E370 (TxfCheckName.c)
 *     TxfAddSavedDeletedLink @ 0x1C0030560 (TxfAddSavedDeletedLink.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0032758 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     DplWrapProtect @ 0x1C0035D70 (DplWrapProtect.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x1C003666C (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     CreateNewEventEntry @ 0x1C0036854 (CreateNewEventEntry.c)
 *     NtfsCopyIntoMdl @ 0x1C003D836 (NtfsCopyIntoMdl.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0048B14 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsBuildAlignedMdl @ 0x1C004F51C (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C004FB50 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCollapseRanges @ 0x1C0056F98 (NtfsCollapseRanges.c)
 *     NtfsMoveMcbPartition @ 0x1C00575F4 (NtfsMoveMcbPartition.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C0057D54 (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C005C9F4 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C005D088 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C005DA0C (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C005ECA4 (NtfsFileNameViaLcb.c)
 *     TxfClearDir @ 0x1C00654E0 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C0066E84 (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C0069B90 (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C0069FB8 (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C006B0B0 (NtfsLogEvent.c)
 *     DplWrapDeriveKey @ 0x1C006DA80 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C006DDB4 (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C006EEA0 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C0071100 (rijndaelKeySched.c)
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
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     MoveAttributeToOwnRecord @ 0x1C013CE14 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C013DED4 (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C013E990 (NtfsRestartWriteEndOfFileRecord.c)
 *     CreateAttributeList @ 0x1C013EA20 (CreateAttributeList.c)
 *     NtfsPrefetchFile @ 0x1C013EC30 (NtfsPrefetchFile.c)
 *     NtfsRestartRemoveAttribute @ 0x1C013F9E4 (NtfsRestartRemoveAttribute.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0141088 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C0141608 (NtfsRestartChangeValue.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142D98 (NtfsChangeAttributeCompression.c)
 *     NtOfsReadRecords @ 0x1C014489C (NtOfsReadRecords.c)
 *     NtfsDeleteEa @ 0x1C0146690 (NtfsDeleteEa.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C0147014 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsAppendEa @ 0x1C0148DB8 (NtfsAppendEa.c)
 *     NtfsCommonSetEa @ 0x1C0149060 (NtfsCommonSetEa.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     NtfsAddDelWindow @ 0x1C014F05C (NtfsAddDelWindow.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C015202C (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C01527DC (NtfsGrowLengthInCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C0152A80 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsDeleteDelWindow @ 0x1C01534BC (NtfsDeleteDelWindow.c)
 *     NtfsCompactCachedRuns @ 0x1C0153F24 (NtfsCompactCachedRuns.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C0154430 (NtfsAddRecentlyDeallocated.c)
 *     NtfsBuildRelativeName @ 0x1C0154E00 (NtfsBuildRelativeName.c)
 *     DoAction @ 0x1C0156834 (DoAction.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C015CCD0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsRestartIndexEnumeration @ 0x1C015ED98 (NtfsRestartIndexEnumeration.c)
 *     NtfsParseNameForCreate @ 0x1C015F92C (NtfsParseNameForCreate.c)
 *     NtfsGenerateDosName @ 0x1C01635D4 (NtfsGenerateDosName.c)
 *     NtfsAddDeallocatedRecords @ 0x1C0167000 (NtfsAddDeallocatedRecords.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C0167268 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsQueryEaSimpleScan @ 0x1C016860C (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C0168790 (NtfsQueryAlternateNameInfo.c)
 *     NtfsAddToAttributeList @ 0x1C0168E90 (NtfsAddToAttributeList.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C0169710 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     NtfsQueryLinksInfo @ 0x1C0169C08 (NtfsQueryLinksInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C016B150 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C016B954 (NtfsQueryFsAttributeInfo.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0175D60 (NtfsSendTrimRequestToStorage.c)
 *     ?IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C017C2A0 (-IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x1C017C550 (-IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@.c)
 *     NtfsGetStatistics @ 0x1C017CB48 (NtfsGetStatistics.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C017D5D8 (TxfSaveUsnJournalEntryForCommit.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C01801CC (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C0180AB0 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfCheckPathComponent @ 0x1C0181E34 (TxfCheckPathComponent.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0182B60 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsGrowStandardInformation @ 0x1C0182FB4 (NtfsGrowStandardInformation.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0183EB8 (TxfFsctlQueryRmInformation.c)
 *     LfsReadPage @ 0x1C0186B40 (LfsReadPage.c)
 *     NtfsSetFsLabelInfo @ 0x1C0187788 (NtfsSetFsLabelInfo.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1C018867C (FsLibTelemetrySummarizeDeleteFileTable.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C018CA74 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C018D2D0 (TxfBuildNameWalkUpFunction.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C018E098 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x1C018E538 (TxfInsertIsoNames.c)
 *     TxfAllocateTxfScb @ 0x1C01901D8 (TxfAllocateTxfScb.c)
 *     NtfsInitializeStorageReserve @ 0x1C0191730 (NtfsInitializeStorageReserve.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x1C0194DFC (NtfsRestoreCachedRunsOnKsr.c)
 *     LfsOpenLogFile @ 0x1C01959A8 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C0195D5C (LfsRestartLogFile.c)
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A22F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CA4 (NtfsInitializeDirectory.c)
 *     NtfsGetOwnerId @ 0x1C01A5134 (NtfsGetOwnerId.c)
 *     NtfsQueryViewIndex @ 0x1C01A72F4 (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C01A8080 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C01A81F8 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C01A8FCC (NtfsCreatePrerestartScb.c)
 *     TxfSortedArrayAddItem @ 0x1C01ABC50 (TxfSortedArrayAddItem.c)
 *     InitializeRestartState @ 0x1C01B006C (InitializeRestartState.c)
 *     LfsReadRestartArea @ 0x1C01B1450 (LfsReadRestartArea.c)
 *     NtfsGetVolumeInformation @ 0x1C01B2ED0 (NtfsGetVolumeInformation.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01B3898 (NtfsUpdateVolumeInfo.c)
 *     EfspVolumeGetName @ 0x1C01B3D54 (EfspVolumeGetName.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C01B5404 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 *     LfsFindLastLsn @ 0x1C01C079C (LfsFindLastLsn.c)
 *     NtfsGrowCachedRuns @ 0x1C01C2C20 (NtfsGrowCachedRuns.c)
 *     TxfCleanTxfDir @ 0x1C01C2D7C (TxfCleanTxfDir.c)
 *     LfsCopyReadLogRecord @ 0x1C01C35A4 (LfsCopyReadLogRecord.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01DC1AC (NtfsAddLinkInformationToBuffer.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01DC54C (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsGetMftRecord @ 0x1C01DD284 (NtfsGetMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C01DD9B4 (NtfsGetVolumeBitmap.c)
 *     TxfFilterDirectoryQuery @ 0x1C01DFC0E (TxfFilterDirectoryQuery.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01FE2C4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01FF810 (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FF8E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C02019D4 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C0201D14 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C02028A4 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C02035EC (NtfsRedoAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0205938 (NtfsBlockMftRecordAllocation.c)
 *     NtfsBypassIoGetInfo @ 0x1C0209254 (NtfsBypassIoGetInfo.c)
 *     NtfsSendBypassIoctl @ 0x1C020A710 (NtfsSendBypassIoctl.c)
 *     NtfsSendBypassQueryFsctl @ 0x1C020A89C (NtfsSendBypassQueryFsctl.c)
 *     NtfsSetBypassFailure @ 0x1C020AB64 (NtfsSetBypassFailure.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C0211A2C (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C0211B14 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C0211BF8 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C0211CF8 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C0211DB4 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C0211EAC (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C0211FA4 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C0212090 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C021214C (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C0212228 (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C0213664 (NtfsBuildPathNameForEventLog.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0214E38 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C0215AEC (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C0216358 (NtfsResizeCorruptionBuffer.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0219938 (NtfsUpdateSmartTrimState.c)
 *     NtfsLogTornWrite @ 0x1C0220AB0 (NtfsLogTornWrite.c)
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C02287F4 (NtfsWalkDownTreeOnDisk.c)
 *     NtfsAddLcnMatchToList @ 0x1C0229468 (NtfsAddLcnMatchToList.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0229800 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C022FDB0 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C022FF60 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetStatisticsEx @ 0x1C0230B4C (NtfsGetStatisticsEx.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0232220 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryBadRanges @ 0x1C0234738 (NtfsQueryBadRanges.c)
 *     NtfsQueryCachedRuns @ 0x1C02357A0 (NtfsQueryCachedRuns.c)
 *     NtfsQueryFileLayout @ 0x1C023685C (NtfsQueryFileLayout.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C02382A0 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C02384B8 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C023BAFC (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C023C488 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C023D658 (NtfsScrubData.c)
 *     NtfsWriteRawEncrypted @ 0x1C0247E78 (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C024C444 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C024C964 (NtfsGrowLookupStack.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C024CC84 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsAppendNameToParent @ 0x1C024DD68 (NtfsAppendNameToParent.c)
 *     NtfsCopyUnicodeStringFromCountedString @ 0x1C024DEB0 (NtfsCopyUnicodeStringFromCountedString.c)
 *     NtfsGrowNameBuffer @ 0x1C024DF78 (NtfsGrowNameBuffer.c)
 *     NtfsWriteBlackboxRegion @ 0x1C024EAE8 (NtfsWriteBlackboxRegion.c)
 *     NtfsCommonQueryQuota @ 0x1C0250D80 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C02512C0 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C0253A38 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C0253D60 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C02550A4 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0255B14 (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1C0256A38 (AnalysisPass.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C025A320 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AC18 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F07C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C0261974 (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C02622FC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C0263EDC (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264040 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C02652AC (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C0265CFC (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C0266194 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C02666B0 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0266C6C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C026709C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C026757C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C026979C (NtfsVerifyAttributeRecord.c)
 *     NtfsFillKSRDataOnShutdown @ 0x1C026A5C8 (NtfsFillKSRDataOnShutdown.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C026B49C (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsQueryStorageReserve @ 0x1C026D5B8 (NtfsQueryStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C026DB64 (NtfsRepairStorageReserve.c)
 *     TxfAsynchronousRmShutdown @ 0x1C02768FC (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0276C54 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C0279D70 (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C027EAE4 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenFileCheckId @ 0x1C0281360 (TxfOpenFileCheckId.c)
 *     TxfLogOldStreamData @ 0x1C028502C (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C02880A4 (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C02891D4 (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C02898A4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C028B4DC (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C028CC10 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C02922F4 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02930DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C0294D1C (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C0299844 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C029DE40 (TxfUndoRenameStream.c)
 *     NtfsLogEventInternal @ 0x1C02A0F20 (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C02A1FF4 (NtOfsUpdateRecord.c)
 *     SetKeyTable @ 0x1C02A3614 (SetKeyTable.c)
 *     EfsFileControl @ 0x1C02A3BE0 (EfsFileControl.c)
 *     EfsSetEfsStreamInfo @ 0x1C02A55B0 (EfsSetEfsStreamInfo.c)
 *     EfspValidateAndParseFsctl @ 0x1C02A6540 (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C02A758C (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppCreateContextBlock @ 0x1C02A7C68 (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C02A9754 (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C02AA3E0 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C02AA6D0 (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C02AA760 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x1C02AA910 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C02AAAEC (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C02AB004 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C02ADCD0 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     FsLibRangeTrackGrowArray @ 0x1C02AF8D8 (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C02AFAE8 (FsLibRangeTrackInsertNewRange.c)
 *     FsLibIssueDeviceIoControl @ 0x1C02B0724 (FsLibIssueDeviceIoControl.c)
 *     ?IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C02B08C0 (-IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     NtfsInitializeBlackbox @ 0x1C02B8600 (NtfsInitializeBlackbox.c)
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
