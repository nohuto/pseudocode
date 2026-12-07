/*
 * XREFs of NtfsExtendedCompleteRequestInternal
 * Callers:
 *     NtfsAddToNewThread
 *     NtfsAddToWorkqueInternal
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsAsyncOffloadReadCompletionRoutine
 *     NtfsAsyncOffloadWriteCompletionRoutine
 *     NtfsCancelDeleteUsnJournal
 *     NtfsCancelOverflowRequest
 *     NtfsCancelReadUsnJournal
 *     NtfsChangeVolumeSize
 *     NtfsCheckForSection
 *     NtfsCleanVolumeMetadata
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsCommonCleanup
 *     NtfsCommonCleanupOnNewStack
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonCreateOnNewStack
 *     NtfsCommonDeviceControl
 *     NtfsCommonDirectoryControl
 *     NtfsCommonDispatchOnNewStack
 *     NtfsCommonFileSystemControl
 *     NtfsCommonFlushBuffers
 *     NtfsCommonFlushBuffersOnNewStack
 *     NtfsCommonLockControl
 *     NtfsCommonPnp
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryQuota
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonRead
 *     NtfsCommonReadOnNewStack
 *     NtfsCommonSetEa
 *     NtfsCommonSetInformation
 *     NtfsCommonSetInformationOnNewStack
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsCompleteCleanupRequest
 *     NtfsCompleteCreateRequest
 *     NtfsCompleteMdl
 *     NtfsCompleteReadRequest
 *     NtfsCorruptionHandling
 *     NtfsCreateOrGetObjectId
 *     NtfsCreateUsnJournal
 *     NtfsDefineStorageReserve
 *     NtfsDefragFile
 *     NtfsDefragFileInternal
 *     NtfsDeleteObjectId
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteUnusedIds
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDismountVolume
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptionFsctl
 *     NtfsEncryptionKeyCtl
 *     NtfsEnumerateUsnData
 *     NtfsFileLevelTrim
 *     NtfsFindFilesOwnedBySid
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdShutdown
 *     NtfsFsdWrite
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsGetBootAreaInfo
 *     NtfsGetCompression
 *     NtfsGetMftRecord
 *     NtfsGetObjectId
 *     NtfsGetRepairState
 *     NtfsGetReparsePoint
 *     NtfsGetRetrievalPointerBase
 *     NtfsGetRetrievalPointers
 *     NtfsGetStatistics
 *     NtfsGetStatisticsEx
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsGlobalCorruptionHandling
 *     NtfsGlobalSdUpdate
 *     NtfsInitiateFileMetadataOptimization
 *     NtfsInitiateRepair
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsIssueBypassIo
 *     NtfsIsVolumeDirty
 *     NtfsIsVolumeMounted
 *     NtfsIterateMft
 *     NtfsLockVolume
 *     NtfsLookupStreamFromCluster
 *     NtfsManageBypassIo
 *     NtfsMarkHandle
 *     NtfsMarkVolumeDirty
 *     NtfsMountVolume
 *     NtfsNonCachedIo
 *     NtfsNotifyChangeDirectory
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOplockComplete
 *     NtfsOplockRequest
 *     NtfsPagingFileIo
 *     NtfsPagingFileIoWithNoAllocation
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformHotFix
 *     NtfsPrefetchFile
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryBadRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryDirectAccessExtents
 *     NtfsQueryDirectory
 *     NtfsQueryFileLayout
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryFileRegions
 *     NtfsQueryPersistentVolumeState
 *     NtfsQueryRegionInfo
 *     NtfsQueryRetrievalPointers
 *     NtfsQueryStorageClasses
 *     NtfsQueryStorageReserve
 *     NtfsQueryUsnJournal
 *     NtfsQueryViewIndex
 *     NtfsQueryVolumeNumaInfo
 *     NtfsReadFileUsnData
 *     NtfsReadFromPlex
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsRearrangeFile
 *     NtfsRepairCopies
 *     NtfsRepairItem
 *     NtfsRepairObjectId
 *     NtfsRepairStorageReserve
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsRestartUsnJournalWorker
 *     NtfsSaveQuotaFlagsSafe
 *     NtfsScrubData
 *     NtfsSendFileTypeNotification
 *     NtfsSetBootloaderAccessed
 *     NtfsSetBreakOnCorrupt
 *     NtfsSetCompression
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetEncryption
 *     NtfsSetExtendedDasdIo
 *     NtfsSetInformationOplockComplete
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
 *     NtfsSpecialDispatch
 *     NtfsTelemetryVolumeInfoWorkItem
 *     NtfsToggleTraceVolume
 *     NtfsTryOpenFcb
 *     NtfsUnlockVolume
 *     NtfsUpdateDynamicRegistrySettings
 *     NtfsUserFsRequest
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyOwnerIndex
 *     NtfsVerifyVolumeRequest
 *     NtfsWaitForRepair
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnReason
 *     NtfsZeroRange
 *     NtOfsPostNewLength
 *     TxfFsctl
 *     TxfRollbackToSavepoint
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 * Callees:
 *     McTemplateU0qdppd_EtwWriteTransfer
 *     NtfsCleanupIrpContext
 *     NtfsCommitCurrentTransaction
 *     NtfsIoPerfCollectBasicData
 *     NtfsIoPerfCollectReadWriteData
 *     NtfsOnDiskFull
 *     NtfsOnFsLimitation
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCleanupIsoSnapshots
 *     TxfDereferenceTransaction
 *     TxfProcessCancelList
 *     TxfProcessTxfFcbCleanupList
 *     TxfRestoreIsoSnapshots
 */

void __fastcall NtfsExtendedCompleteRequestInternal(__int64 a1, _IRP *a2, int a3, char a4, int a5)
{
  _QWORD *FsContext; // r14
  unsigned int v6; // ebx
  _IRP *v9; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 v12; // r13
  __int64 MajorFunction; // rcx
  const EVENT_DESCRIPTOR *v14; // rdx
  _DWORD *v15; // rcx
  int v16; // ecx
  void *v17; // rcx
  __int64 v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // r9
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  __int64 v25; // r8
  _QWORD *v26; // rcx
  _QWORD *v27; // rcx
  PFILE_OBJECT FileObject; // rax
  __int64 v29; // [rsp+40h] [rbp-48h]
  int v30; // [rsp+90h] [rbp+8h]
  __int64 v31; // [rsp+98h] [rbp+10h]

  FsContext = 0LL;
  v6 = 31;
  v30 = 31;
  v31 = 0LL;
  v29 = 0LL;
  v9 = a2;
  CurrentStackLocation = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    MajorFunction = CurrentStackLocation->MajorFunction;
    if ( (_BYTE)MajorFunction
      && ((_BYTE)MajorFunction != 13 || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 590039) )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
      {
        goto LABEL_15;
      }
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x4000000) == 0 )
      {
        goto LABEL_14;
      }
      v14 = (const EVENT_DESCRIPTOR *)&ntfsdata_c4987;
      goto LABEL_13;
    }
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      goto LABEL_15;
    }
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x4000) != 0 )
    {
      v14 = (const EVENT_DESCRIPTOR *)&ntfsdata_c4975;
LABEL_13:
      McTemplateU0qdppd_EtwWriteTransfer(
        MajorFunction,
        v14,
        CurrentStackLocation->MajorFunction,
        CurrentStackLocation->MinorFunction,
        (char)v9,
        a1,
        a3);
    }
  }
LABEL_14:
  if ( !a1 )
  {
    goto LABEL_74;
  }
LABEL_15:
  v15 = *(_DWORD **)(a1 + 480);
  if ( v15 )
  {
    v16 = *v15 - 1;
    if ( v16 )
    {
      if ( v16 == 1 )
      {
        NtfsOnFsLimitation(a1);
      }
    }
    else if ( v9 )
    {
      NtfsOnDiskFull(a1);
    }
    v17 = *(void **)(a1 + 480);
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 0);
      *(_QWORD *)(a1 + 480) = 0LL;
    }
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCommitCurrentTransaction(a1);
  }
  v18 = *(_QWORD *)(a1 + 136);
  if ( a1 != v18 && *(int *)(v18 + 20) >= 0 && a3 < 0 && *(_BYTE *)(a1 + 28) != 3 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)a3 < 0xFFFFFFED
      && a3 != -1073741802
      && (unsigned int)(a3 + 2147483643) > 1
      && a3 != -1073741807
      && a3 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, a3, 0x1913D3u);
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = a3;
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 0x8000000u;
  }
  v19 = *(_QWORD **)(a1 + 416);
  if ( v19 && a3 )
  {
    TxfRestoreIsoSnapshots(v19);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  if ( v9 )
  {
    v20 = *(_QWORD *)(a1 + 96);
    if ( v20 )
    {
      if ( a3 >= 0 )
      {
        if ( *(_BYTE *)(v20 + 10560) )
        {
          v21 = *(unsigned __int8 *)(a1 + 28);
          if ( (unsigned int)(v21 - 5) > 0xC )
          {
            if ( !*(_BYTE *)(a1 + 28) )
            {
              if ( (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
              {
                goto LABEL_56;
              }
              goto LABEL_55;
            }
            v22 = v21 - 2;
            if ( !v22 )
            {
LABEL_55:
              v12 = *(_QWORD *)(a1 + 488);
              v31 = *(_QWORD *)(a1 + 504);
              v30 = *(_DWORD *)(a1 + 496);
              v29 = *(_QWORD *)(a1 + 96);
              *(_QWORD *)(a1 + 488) = 21LL;
              goto LABEL_56;
            }
            v23 = v22 - 1;
            if ( v23 )
            {
              v24 = v23 - 1;
              if ( v24 )
              {
                if ( v24 != 14 )
                {
                  goto LABEL_56;
                }
                goto LABEL_55;
              }
            }
            if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
            {
              v25 = *(_QWORD *)(a1 + 200);
              if ( *(__int64 *)(v25 + 80) > 23 )
              {
                NtfsIoPerfCollectReadWriteData(*(_QWORD *)(a1 + 96), v9, v25);
              }
            }
          }
        }
      }
    }
  }
LABEL_56:
  if ( *(_QWORD *)(a1 + 408) )
  {
    LOBYTE(a2) = a5 == 0;
    TxfProcessCancelList(a1, a2);
  }
  v26 = *(_QWORD **)(a1 + 416);
  if ( v26 && !a5 )
  {
    TxfRestoreIsoSnapshots(v26);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 432) )
  {
    TxfProcessTxfFcbCleanupList(a1, a5 == 0, a4, 0);
  }
  if ( !a5 )
  {
    if ( !a4 )
    {
LABEL_69:
      v27 = *(_QWORD **)(a1 + 416);
      if ( v27 )
      {
        TxfCleanupIsoSnapshots(v27);
        *(_QWORD *)(a1 + 416) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 392) )
      {
        TxfDereferenceTransaction((__int64 *)(a1 + 392), 1);
      }
      goto LABEL_73;
    }
LABEL_67:
    if ( *(_QWORD *)(a1 + 432) )
    {
      TxfProcessTxfFcbCleanupList(a1, 0, 1, 1);
    }
    goto LABEL_69;
  }
  if ( a4 )
  {
    goto LABEL_67;
  }
LABEL_73:
  NtfsCleanupIrpContext(a1, 1);
  v6 = v30;
LABEL_74:
  if ( v9 )
  {
    FileObject = CurrentStackLocation->FileObject;
    if ( FileObject )
    {
      FsContext = FileObject->FsContext;
    }
    v9->IoStatus.Status = a3;
    if ( (unsigned __int8)(CurrentStackLocation->MajorFunction - 3) <= 1u
      && a3 == -1073741670
      && FsContext
      && (*(_DWORD *)(FsContext[22] + 4LL) & 4) != 0
      && IoIsOperationSynchronous(v9) )
    {
      ++NtfsFailedPagingFileOps;
    }
    if ( CurrentStackLocation->MajorFunction == 3 && a3 == -1073741670 && (v9->Flags & 2) != 0 )
    {
      ++NtfsFailedPagingReads;
    }
    if ( v12 > 23 )
    {
      NtfsIoPerfCollectBasicData(v29, v9, v31, v6, v12);
    }
    IofCompleteRequest(v9, 1);
  }
}
