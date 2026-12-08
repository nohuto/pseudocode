/*
 * XREFs of NtfsDecodeFileObject
 * Callers:
 *     NtfsBypassIoEnableAndQuery
 *     NtfsChangeVolumeSize
 *     NtfsCheckForSection
 *     NtfsCleanVolumeMetadata
 *     NtfsCommonCleanup
 *     NtfsCommonDeviceControl
 *     NtfsCommonFlushBuffers
 *     NtfsCommonLockControl
 *     NtfsCommonQueryQuota
 *     NtfsCommonSetEa
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonWrite
 *     NtfsCorruptionHandling
 *     NtfsCreateOrGetObjectId
 *     NtfsCreateUsnJournal
 *     NtfsDefineStorageReserve
 *     NtfsDefragFile
 *     NtfsDeleteObjectId
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteUsnJournal
 *     NtfsDismountVolume
 *     NtfsEncryptionFsctl
 *     NtfsEnumerateUsnData
 *     NtfsFileLevelTrim
 *     NtfsFindFilesOwnedBySid
 *     NtfsFindTargetElements
 *     NtfsFsdCreate
 *     NtfsGetBootAreaInfo
 *     NtfsGetCompression
 *     NtfsGetMftRecord
 *     NtfsGetObjectId
 *     NtfsGetRepairState
 *     NtfsGetReparsePoint
 *     NtfsGetRetrievalPointerBase
 *     NtfsGetStatistics
 *     NtfsGetStatisticsEx
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsGlobalSdUpdate
 *     NtfsInitiateFileMetadataOptimization
 *     NtfsInitiateRepair
 *     NtfsIssueBypassIo
 *     NtfsIsVolumeDirty
 *     NtfsIsVolumeMounted
 *     NtfsLockVolume
 *     NtfsLookupStreamFromCluster
 *     NtfsMarkHandle
 *     NtfsMarkVolumeDirty
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsPerformHotFix
 *     NtfsPostProcessEncryptedCreate
 *     NtfsPrefetchFile
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryBadRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryDirectAccessExtents
 *     NtfsQueryFileLayout
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryFileRegions
 *     NtfsQueryPersistentVolumeState
 *     NtfsQueryRegionInfo
 *     NtfsQueryRetrievalPointers
 *     NtfsQueryStorageClasses
 *     NtfsQueryStorageReserve
 *     NtfsQueryUsnJournal
 *     NtfsQueryVolumeNumaInfo
 *     NtfsReadFromPlex
 *     NtfsReadRawEncrypted
 *     NtfsRearrangeFile
 *     NtfsRepairCopies
 *     NtfsRepairStorageReserve
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsScrubData
 *     NtfsSendFileTypeNotification
 *     NtfsSetBootloaderAccessed
 *     NtfsSetBreakOnCorrupt
 *     NtfsSetCompression
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetEncryption
 *     NtfsSetExtendedDasdIo
 *     NtfsSetObjectId
 *     NtfsSetObjectIdExtendedInfo
 *     NtfsSetPersistentVolumeState
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRepairState
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 *     NtfsSetShortNameBehavior
 *     NtfsSetSparse
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsSparseOverAllocate
 *     NtfsToggleTraceVolume
 *     NtfsUnlockVolume
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWaitForRepair
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnReason
 *     NtfsZeroRange
 *     TxfCleanTxfDir
 *     TxfFsctl
 *     TxfRedoCreateAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfUndoCreateAttr
 *     TxfUndoRenameStream
 * Callees:
 *     NtfsRaiseStatusInternal
 */

__int64 __fastcall NtfsDecodeFileObject(
        __int64 a1,
        PFILE_OBJECT a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  _QWORD *FsContext; // rax
  __int64 result; // rax
  int v10; // ecx

  FsContext = a2->FsContext;
  *(_QWORD *)a5 = FsContext;
  if ( FsContext )
  {
    *(_QWORD *)a3 = FsContext[23];
    *(_QWORD *)a6 = a2->FsContext2;
    *a4 = *(_QWORD *)(*(_QWORD *)a5 + 176LL);
    if ( a7 )
    {
      v10 = *(_DWORD *)(*(_QWORD *)a3 + 4LL);
      if ( (v10 & 1) == 0 && (!*(_QWORD *)a6 || *(_BYTE *)(*(_QWORD *)a6 + 88LL) != 4 || (v10 & 2) == 0) )
      {
        NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
      }
    }
    if ( *(_QWORD *)a6 )
    {
      return *(unsigned __int8 *)(*(_QWORD *)a6 + 88LL);
    }
    else
    {
      return 5LL;
    }
  }
  else
  {
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)a6 = 0LL;
    result = 1LL;
    *a4 = 0LL;
  }
  return result;
}
