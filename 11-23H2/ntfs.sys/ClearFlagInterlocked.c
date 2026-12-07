/*
 * XREFs of ClearFlagInterlocked
 * Callers:
 *     AddToIndex
 *     DeallocateLocalIndexCcb
 *     FindFirstIndexEntry
 *     NtfsBackoutFailedLinkRemove
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCleanupIrpContext
 *     NtfsCleanupLinkForRemoval
 *     NtfsClearPrefixHashForTree
 *     NtfsClearRecursiveLcb
 *     NtfsClearSfioReservation
 *     NtfsClearSupportedFeatures
 *     NtfsCloseAttributesFromRestart
 *     NtfsCoherencyFlushAndPurgeCache
 *     NtfsCombineLcbs
 *     NtfsCommonCleanup
 *     NtfsCommonPnp
 *     NtfsCompleteLargeAllocation
 *     NtfsCreateDefaultTier
 *     NtfsCreateNewFile
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeleteCcb
 *     NtfsDeleteEncryptionContext
 *     NtfsDeleteEncryptionContextOnError
 *     NtfsDeleteNormalizedName
 *     NtfsDeleteScb
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDeleteVcb
 *     NtfsEncryptionFsctl
 *     NtfsFilterVcbForDeletion
 *     NtfsFixDataError
 *     NtfsFlushFcb
 *     NtfsFlushLsnStreamsReal
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFreeAttributeEntry
 *     NtfsFreeSnapshotsForFcb
 *     NtfsFullDeleteLcb
 *     NtfsGetDiskProperties
 *     NtfsGetNextViewEntry
 *     NtfsInitializeMftZone
 *     NtfsInitializeRemovableDevice
 *     NtfsInitializeViewIndexSearchKey
 *     NtfsLockUnlockSystemFilePages
 *     NtfsLockVolumeInternal
 *     NtfsMarkHandle
 *     NtfsMountVolume
 *     NtfsNonCachedIo
 *     NtfsNotifyChangeDirectory
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFile
 *     NtfsOpenSystemFile
 *     NtfsOverwriteAttr
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformDismountOnVcbNonpaged
 *     NtfsPreloadAllocationInternal
 *     NtfsProcessException
 *     NtfsPurgeCacheSection
 *     NtfsQueryDirectory
 *     NtfsQueryFileLayout
 *     NtfsQueryViewIndex
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseVcbCheckDelete
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameLcb
 *     NtfsRenameToPrivateDir
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsRestartUsnJournalPriv
 *     NtfsRestoreScbSnapshots
 *     NtfsScanEntireBitmap
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetCompression
 *     NtfsSetDispositionInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsSetPersistentVolumeState
 *     NtfsSetSupportedFeatures
 *     NtfsSetupUsnJournal
 *     NtfsSetValidDataLengthInfo
 *     NtfsSetVcbShortNameCreationFlag
 *     NtfsStopLogFile
 *     NtfsTeardownFromLcb
 *     NtfsToggleTraceVolume
 *     NtfsUnlockVolumeInternal
 *     NtfsUpdateDefaultDataScb
 *     NtfsUpdateFileDupInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsVerifyVolumeRequest
 *     NtfsVolumeDasdIo
 *     NtOfsSetForCryptoOffloadPresenceState
 *     TxfCheckForFloaterDelete
 *     TxfDecrementBackupAttributeDependencies
 *     TxfDeleteFile
 *     TxfDoAddRemoveNameWork
 *     TxfDoSetShortNameWork
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfInitializeTopsStream
 *     TxfMoveAttrToDifferentFile
 *     TxfPrepareToRenameDirectoryOnRollback
 *     TxfReadVersion
 *     TxfTransCleanupTxfWriterInformation
 *     TxfUndoMoveAttr
 *     TxfUnmarkObjectAsClfsLog
 * Callees:
 *     <none>
 */

__int64 __fastcall ClearFlagInterlocked(_DWORD *a1, int a2)
{
  __int64 result; // rax
  int v3; // edx
  int v4; // ett

  result = (unsigned int)*a1;
  if ( ((unsigned int)result & a2) != 0 )
  {
    v3 = ~a2;
    _m_prefetchw(a1);
    LODWORD(result) = *a1;
    do
    {
      v4 = result;
      result = (unsigned int)_InterlockedCompareExchange(a1, v3 & result, result);
    }
    while ( v4 != (_DWORD)result );
  }
  return result;
}
