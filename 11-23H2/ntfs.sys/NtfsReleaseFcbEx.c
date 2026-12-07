/*
 * XREFs of NtfsReleaseFcbEx
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     NtfsAbortTransaction
 *     NtfsAcquireAllFiles
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireParentForSystemFile
 *     NtfsAddAllocation
 *     NtfsAddBadCluster
 *     NtfsAddDelayedAllocation
 *     NtfsAllocateClustersPriv
 *     NtfsAllocateMftRecord
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsBuildNormalizedName2
 *     NtfsBuildRelativeName
 *     NtfsBypassIoEnableAndQuery
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsChangeAttributeCompression
 *     NtfsChangeStorageReserveId
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckScbForLinkRemoval
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsCleanQuotaFileMetadata
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsCloseAttributesFromRestart
 *     NtfsCloseCorruptLog
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonFlushBuffers
 *     NtfsCommonLockControl
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsCompleteLargeAllocation
 *     NtfsConsolidateAllFileRecords
 *     NtfsCorruptLogPeekRecord
 *     NtfsCorruptLogPurgeRecords
 *     NtfsCorruptLogPutRecord
 *     NtfsCreateFcb
 *     NtfsCreateNewFile
 *     NtfsDeallocateClusters
 *     NtfsDeallocateMftRecord
 *     NtfsDeallocateRecord
 *     NtfsDeallocateRecordsComplete
 *     NtfsDefineStorageReserve
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteFile
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUnusedIds
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDiskSpaceUsageWorker
 *     NtfsEncryptDecryptOnline
 *     NtfsFastLock
 *     NtfsFileLevelTrim
 *     NtfsFillKSRDataOnShutdown
 *     NtfsFindPrefixHashEntry
 *     NtfsFinishBuffers
 *     NtfsFlushBootCritical
 *     NtfsFlushLsnStreamsReal
 *     NtfsFlushStreamThroughCache
 *     NtfsFlushUserStream
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsFreeRecentlyDeallocated
 *     NtfsGatherAllocationInformation
 *     NtfsGatherAllocationInformationEx
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetAttributeListSize
 *     NtfsGetCompression
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsGetMftRecord
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsGetObjectIdInternal
 *     NtfsGetOwnerId
 *     NtfsGetRemainingQuota
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsHandlePosixDeleteOfMemoryMappedFile
 *     NtfsInitializeAlignedCachedRuns
 *     NtfsInitializeClusterAllocation
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeObjectIdIndex
 *     NtfsInitializeQuotaIndex
 *     NtfsInitializeRepairLog
 *     NtfsInitializeReparsePointIndex
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeUsnJournal
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsIsVolumeDirty
 *     NtfsLookupAllocation
 *     NtfsLookupLcnWorker
 *     NtfsLookupObjectId
 *     NtfsMarkHandle
 *     NtfsMarkUserLimit
 *     NtfsMountVolume
 *     NtfsMoveQuotaOwner
 *     NtfsOffloadUpdateScb
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenSystemFile
 *     NtfsOplockPrePostIrp
 *     NtfsOplockRequest
 *     NtfsPerformDismountOnVcb
 *     NtfsPersistDelayedAllocation
 *     NtfsPostProcessEncryptedCreate
 *     NtfsPrefetchFile
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareComplexBuffers
 *     NtfsPrepareForCriticalIo
 *     NtfsPrepareForDelete
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPrepareToShrinkFileSize
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsPurgeKernelEA
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryBadRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryDirectory
 *     NtfsQueryFileLayoutWorker
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryFileRegions
 *     NtfsQueryRetrievalPointers
 *     NtfsQueryUsnJournal
 *     NtfsQueryViewIndex
 *     NtfsReadFileUsnData
 *     NtfsReadFromPlex
 *     NtfsRearrangeFile
 *     NtfsReleaseAllFiles
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseExclusiveFcbList
 *     NtfsReleaseExclusiveScbIfOwned
 *     NtfsRemoveReparsePoint
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameCleanup
 *     NtfsRenameToPrivateDir
 *     NtfsRepairCopiesInternal
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference
 *     NtfsRepairDeleteReparseIndexEntryByFileReference
 *     NtfsRepairObjectId
 *     NtfsRepairPerFileQuota
 *     NtfsReplaceFileEas
 *     NtfsReserveClusters
 *     NtfsReserveMftRecord
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsRestoreScbSnapshots
 *     NtfsSaveQuotaFlags
 *     NtfsScanEntireBitmap
 *     NtfsScrubDataInternal
 *     NtfsSendCachedRunsStatEvent
 *     NtfsSendFileTypeNotification
 *     NtfsSetAllocationInfo
 *     NtfsSetBootloaderAccessed
 *     NtfsSetCompression
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetObjectIdInternal
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRenameInfo
 *     NtfsShuffleFile
 *     NtfsSparseOverAllocate
 *     NtfsTagFileForStorageNotification
 *     NtfsTeardownFromLcb
 *     NtfsTelemetryVolumeInfo
 *     NtfsTrimUsnJournal
 *     NtfsTryOpenFcb
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFileDupInfo
 *     NtfsUpdateQuotaDefaults
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateSmartTrimState
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUpdateVcbStateToReloadClusters
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyAndFixAllocationsForBadFRS
 *     NtfsVerifyAndFixAllocationsForFRSAllocate
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsVerifyAndFixScb
 *     NtfsVerifyAndFixSecurityId
 *     NtfsVerifyOwnerIndex
 *     NtfsVolumeDasdIo
 *     NtfsWalkUpTree
 *     NtfsWriteUsnJournalChanges
 *     NtfsZeroData
 *     NtfsZeroDaxRange
 *     NtfsZeroDaxRangeMultiThread
 *     NtfsZeroRangeInStream
 *     NtOfsAddRecords
 *     NtOfsCreateIndex
 *     NtOfsDeleteAttribute
 *     NtOfsDeleteIndex
 *     NtOfsDeleteRecords
 *     NtOfsFindLastRecord
 *     NtOfsMarkFileModified
 *     NtOfsReadRecords
 *     TxfActOnFile
 *     TxfAddTxfFileIdInternal
 *     TxfBuildIsolatedNormalizedName
 *     TxfChangeReparsePoint
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfCreateAndAcquireFcb
 *     TxfCreateBackupFile
 *     TxfCreateTxfVscb
 *     TxfDeleteFile
 *     TxfDeleteReparsePoint
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoSetShortNameWork
 *     TxfDoStdInfoLoggingForExpiredHandles
 *     TxfEnumerateTxfDir
 *     TxfExtendTopsStream
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlCreateMiniversion
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlGetMetadataInfo
 *     TxfFsctlGetTransactedVersion
 *     TxfFsctlListTransLockedFiles
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlReadBackupInformation
 *     TxfFsctlTransactionActive
 *     TxfFsctlWriteBackupInformation
 *     TxfGetBackupFcb
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeVolume
 *     TxfIsNameVisibleInParent
 *     TxfLogOldStreamData
 *     TxfMakeRmLive
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings
 *     TxfOpenByNameInParentWithHandleCache
 *     TxfOpenFileCheckIdNoncached
 *     TxfOpenNamedAttribute
 *     TxfOverwriteAttribute
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfPrepareToRenameDirectoryOnRollback
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfRedoCreateBackupFile
 *     TxfRedoCreateNewFile
 *     TxfRedoMoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfRedoUndoMoveReparsePoint
 *     TxfRedoWriteFile
 *     TxfRedoZeroFlushTops
 *     TxfRedoZeroUserRange
 *     TxfResetRm
 *     TxfResolvePrimaryLinkConflict
 *     TxfResolveShortNameConflict
 *     TxfSatisfyFlushForTopsRange
 *     TxfScanForHighestTxfFileId
 *     TxfScavengeTxfIds
 *     TxfShutdownRm
 *     TxfShutdownVolume
 *     TxfStartRm
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfTransCleanupTxfWriterInformation
 *     TxfTransSetAttrSizes
 *     TxfUndoCreateAttr
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     ClearFlagInterlocked
 */

void __fastcall NtfsReleaseFcbEx(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // rax
  __int64 v5; // rdx
  _ERESOURCE *v7; // rcx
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
      {
        return;
      }
      if ( *(_QWORD **)(v5 + 8) != v3 || (v8 = (_QWORD *)v3[1], (_QWORD *)*v8 != v3) )
      {
LABEL_43:
        __fastfail(3u);
      }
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
          {
            break;
          }
          v10 = (_QWORD *)*v10;
          if ( v10 == v9 )
          {
            goto LABEL_11;
          }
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
                  {
                    goto LABEL_17;
                  }
                }
                v13 = v14 - 1;
              }
            }
LABEL_17:
            v15 = v11[10];
            if ( v15 )
            {
              if ( *(_QWORD *)(v15 + 176) != a2 )
              {
                goto LABEL_26;
              }
              if ( (*(_DWORD *)(v15 + 192) & 0x2000) != 0 || (*(_DWORD *)(v15 + 496) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v15 + 248) == 256 && (*(_DWORD *)(v15 + 496) & 0x40) != 0 )
                {
                  *(_DWORD *)(v15 + 248) = 0;
                }
                v18 = v11[10];
                if ( (*(_DWORD *)(v18 + 192) & 0x2000) != 0 || (*(_DWORD *)(v18 + 496) & 0x4000) != 0 )
                {
                  ClearFlagInterlocked((_DWORD *)(v18 + 192), 0x2000);
                  *(_DWORD *)(v11[10] + 496LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v11[10] + 112LL, v11[10] + 152LL);
              *(_QWORD *)(v11[10] + 480LL) = 0LL;
              FsRtlReleaseHeaderMutex(v11[10] + 112LL, v11[10] + 152LL);
            }
            v16 = (_QWORD *)*v12;
            if ( *(_QWORD **)(*v12 + 8LL) != v12 )
            {
              goto LABEL_43;
            }
            v17 = (_QWORD *)v11[2];
            if ( (_QWORD *)*v17 != v12 )
            {
              goto LABEL_43;
            }
            *v17 = v16;
            v16[1] = v17;
            if ( v11 != (_QWORD *)(a1 + 544) )
            {
              ExFreeToNPagedLookasideList(&NtfsScbSnapshotLookasideList, v11);
            }
LABEL_26:
            if ( !v13 )
            {
              break;
            }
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
  {
    v7 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  }
  else
  {
    v7 = *(_ERESOURCE **)(a2 + 8);
  }
  ExReleaseResourceLite(v7);
}
