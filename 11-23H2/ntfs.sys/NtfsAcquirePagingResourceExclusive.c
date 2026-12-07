/*
 * XREFs of NtfsAcquirePagingResourceExclusive
 * Callers:
 *     NtfsAcquireAllFiles
 *     NtfsAcquireFileForCcFlush
 *     NtfsAcquireFileForModWrite
 *     NtfsAcquireScbForLazyWrite
 *     NtfsAcquireScbForReadAhead
 *     NtfsAcquireSystemFile
 *     NtfsBypassIoStreamPause
 *     NtfsChangeVolumeSize
 *     NtfsCheckCompressAndAcquirePagingResource
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCommonQueryInformation
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsCompleteMdl
 *     NtfsConsolidateAllFileRecords
 *     NtfsCopyWriteA
 *     NtfsDefragFileInternal
 *     NtfsDeleteInternalAttributeStream
 *     NtfsEncryptDecryptOnline
 *     NtfsFileLevelTrim
 *     NtfsFlushStreamThroughCache
 *     NtfsInitializeFileInDirectory
 *     NtfsMarkHandle
 *     NtfsMcbCleanupLruQueue
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsPerformHotFix
 *     NtfsPerformOptimisticFlush
 *     NtfsRearrangeFile
 *     NtfsRemoveSupersededTarget
 *     NtfsSetEncryption
 *     NtfsSetObjectIdInternal
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRenameInfo
 *     NtfsSetSparse
 *     NtfsShuffleFile
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWriteRawEncrypted
 *     NtfsZeroRangeInStream
 *     TxfActOnFile
 *     TxfDetachBackupAttributeFromTxfVscb
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfReadVersion
 *     TxfRebuildMoveAttrIsolationDuringRecovery
 *     TxfRedoMoveAttr
 *     TxfSynchronize
 *     TxfUndoMoveAttr
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquirePagingResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  __int64 v3; // rbx
  BOOLEAN v4; // di

  v3 = 0LL;
  v4 = 0;
  if ( *(_WORD *)a2 == 1794 )
  {
    v3 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v3 = *(_QWORD *)(a2 + 176);
  }
  do
  {
    if ( (*(_DWORD *)(v3 + 16) & 0x200) == 0
      || a1
      && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v3 + 96) + 2160LL)) )
    {
      if ( v4 )
      {
        return v4;
      }
      goto LABEL_6;
    }
    if ( v4 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
      v4 = 0;
    }
    if ( !a3 )
    {
      break;
    }
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v3 + 96) + 10752LL), Executive, 0, 0, 0LL);
LABEL_6:
    v4 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 112), a3);
  }
  while ( v4 );
  return v4;
}
