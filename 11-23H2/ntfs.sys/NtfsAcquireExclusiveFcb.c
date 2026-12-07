/*
 * XREFs of NtfsAcquireExclusiveFcb
 * Callers:
 *     NtfsAcquireAllFiles
 *     NtfsAcquireExclusiveFcbHoldingFcbTable
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireParentForSystemFile
 *     NtfsAcquireSystemFile
 *     NtfsBuildNormalizedName2
 *     NtfsChangeStorageReserveId
 *     NtfsChangeVolumeSize
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCloseAttributesFromRestart
 *     NtfsCloseCorruptLog
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonFlushBuffers
 *     NtfsCommonLockControl
 *     NtfsCommonQueryInformation
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonSetInformation
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsCompleteLargeAllocation
 *     NtfsCorruptLogPurgeRecords
 *     NtfsCorruptLogPutRecord
 *     NtfsCreateFcb
 *     NtfsDefineStorageReserve
 *     NtfsDefragFileInternal
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteUsnSpecial
 *     NtfsDeleteVcb
 *     NtfsEncryptDecryptOnline
 *     NtfsFastLock
 *     NtfsFlushLsnStreamsReal
 *     NtfsFlushUserStream
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetRetrievalPointers
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeObjectIdIndex
 *     NtfsInitializeReparsePointIndex
 *     NtfsInitializeStorageReserve
 *     NtfsOplockRequest
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformHotFix
 *     NtfsPostProcessEncryptedCreate
 *     NtfsPostWriteProcessing
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsPurgeKernelEA
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameToPrivateDir
 *     NtfsRepairCopiesInternal
 *     NtfsScrubDataInternal
 *     NtfsSetCompression
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsSetObjectIdInternal
 *     NtfsSetRenameInfo
 *     NtfsTeardownFromLcb
 *     NtfsTrimUsnJournal
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWalkUpTree
 *     NtfsZeroDaxRange
 *     NtOfsCloseIndexSafe
 *     NtOfsCreateIndex
 *     NtOfsDeleteAttribute
 *     NtOfsMarkFileModified
 *     TxfActOnFile
 *     TxfBuildNameWalkUpFunction
 *     TxfCleanTxfDir
 *     TxfCreateAndAcquireFcb
 *     TxfDeleteFile
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoSetShortNameWork
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlModifyRm
 *     TxfFsctlTransactionActive
 *     TxfFsctlWriteBackupInformation
 *     TxfGetBackupFcb
 *     TxfInitializeRootDirScb
 *     TxfIoCreateFile
 *     TxfMakeRmLive
 *     TxfOpenNamedAttribute
 *     TxfPrepareFileForTxfLogging
 *     TxfRebuildMoveAttrIsolationDuringRecovery
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoCreateNewFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfResetRm
 *     TxfShutdownRm
 *     TxfShutdownVolume
 *     TxfStartRm
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfTransCleanupTxfWriterInformation
 *     TxfTransMgrCheckpoint
 *     TxfTransSetAttrSizes
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUndoTempBitChangeFile
 * Callees:
 *     NtfsGetNextChildScb
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsAcquireExclusiveFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v6; // r12d
  int v7; // r14d
  BOOLEAN v8; // r15
  __int64 v9; // rcx
  BOOLEAN v10; // al
  bool v11; // zf
  _QWORD *v12; // rcx
  _DWORD *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // r8
  char v17; // al
  _ERESOURCE *v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // r8
  __int64 v21; // rdi
  _QWORD *NextChildScb; // rax
  unsigned int v25; // [rsp+98h] [rbp+20h]

  v25 = 1;
  v6 = 0;
  v7 = a4 & 2;
  if ( (a4 & 2) == 0 )
  {
    if ( (a4 & 4) != 0 )
    {
      v8 = 1;
      goto LABEL_5;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
    {
      v8 = 1;
      goto LABEL_5;
    }
  }
  v8 = 0;
  if ( (a4 & 0x40) != 0 )
  {
    v25 = 10;
  }
LABEL_5:
  while ( 1 )
  {
    v9 = *(_WORD *)a2 == 1794 ? a2 : *(_QWORD *)(a2 + 176);
    v10 = ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 104) + 64LL), v8);
    v11 = v10 == 0;
    if ( v10 )
    {
      break;
    }
    if ( ++v6 >= v25 )
    {
      v11 = 1;
      break;
    }
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
  }
  if ( v11 )
  {
    if ( v7 )
    {
      return 0;
    }
    v19 = -1073741608;
LABEL_27:
    if ( NtfsStatusDebugFlags && v19 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v19, 0x1D08ADu);
    }
    NtfsRaiseStatusInternal(a1, v19, 0, 0, 1902765LL);
    __debugbreak();
  }
  if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 496) & 0x40) != 0) )
  {
    v17 = *(_BYTE *)(a1 + 28);
    if ( (v17 & 0xED) != 0 || v17 == 16 )
    {
      if ( *(_WORD *)a2 == 1794 )
      {
        v18 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
      }
      else
      {
        v18 = *(_ERESOURCE **)(a2 + 8);
      }
      ExReleaseResourceLite(v18);
      v19 = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1D08A6u);
      }
      goto LABEL_27;
    }
  }
  v12 = (_QWORD *)(a2 + 80);
  v13 = (_DWORD *)(a2 + 4);
  if ( !*(_QWORD *)(a2 + 80) )
  {
    if ( (*v13 & 0x100) != 0 && (!a3 || (*(_DWORD *)(a3 + 496) & 0x10000) == 0) )
    {
      v20 = *(_QWORD *)(a2 + 96);
      if ( (*(_DWORD *)(v20 + 4) & 0x10000001) == 0x10000001
        && (*(_QWORD *)(*(_QWORD *)(v20 + 72) + 176LL) == a2 || *(_QWORD *)(*(_QWORD *)(v20 + 48) + 176LL) == a2)
        && (a4 & 8) == 0 )
      {
        goto LABEL_15;
      }
    }
    v14 = (_QWORD *)(a1 + 144);
    v15 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v15 + 8) != a1 + 144 )
    {
      __fastfail(3u);
    }
    *v12 = v15;
    *(_QWORD *)(a2 + 88) = v14;
    *(_QWORD *)(v15 + 8) = v12;
    *v14 = v12;
  }
  ++*(_WORD *)(a2 + 32);
LABEL_15:
  if ( *(int *)(a2 + 176) < 0 )
  {
    *(_DWORD *)(a1 + 428) |= 0x8000u;
  }
  if ( (*v13 & 0x20000) != 0 )
  {
    v21 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(a2, v21, 1);
      v21 = (__int64)NextChildScb;
      if ( !NextChildScb )
      {
        break;
      }
      if ( (NextChildScb[24] & 0x10000) != 0 )
      {
        NtfsPreloadAllocationInternal(a1, (__int64)NextChildScb, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      }
    }
  }
  return 1;
}
