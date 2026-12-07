/*
 * XREFs of NtfsReleaseVcb
 * Callers:
 *     NtfsAcquireExclusiveVcbMounted
 *     NtfsAcquireSharedVcbMounted
 *     NtfsBuildNormalizedName2
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCleanLogFileMetadata
 *     NtfsCleanQuotaFileMetadata
 *     NtfsCleanupOplockPrePostIrp
 *     NtfsCleanUsnJournalMetadata
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonDeviceControl
 *     NtfsCommonFlushBuffers
 *     NtfsCommonPnp
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryQuota
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonSetInformation
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsConsolidateAllFileRecords
 *     NtfsCorruptionHandling
 *     NtfsCorruptionWorker
 *     NtfsCreateUsnJournal
 *     NtfsDefragFileInternal
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUnusedIds
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDiskSpaceUsageWorker
 *     NtfsDismountVolume
 *     NtfsEncryptDecryptOnline
 *     NtfsEventLogCorruption
 *     NtfsFillVcbVolumeGuid
 *     NtfsFindFilesOwnedBySid
 *     NtfsFlushLsnStreamsOnLogTooFull
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushVolume
 *     NtfsForEachVcb
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetBootAreaInfo
 *     NtfsGetMftRecord
 *     NtfsGetRepairState
 *     NtfsGetReparsePoint
 *     NtfsGetRetrievalPointerBase
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsInitiateRepair
 *     NtfsIsVolumeMounted
 *     NtfsIterateMft
 *     NtfsLockVolume
 *     NtfsLockVolumeInternal
 *     NtfsLookupStreamFromCluster
 *     NtfsMarkHandle
 *     NtfsMarkUserLimit
 *     NtfsMarkVolumeDirty
 *     NtfsNotifyChangeDirectory
 *     NtfsOplockPrePostIrp
 *     NtfsPerformHotFix
 *     NtfsPostRestartUsnJournal
 *     NtfsPrefetchFile
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsQueryDirectory
 *     NtfsQueryFileLayout
 *     NtfsQueryPersistentVolumeState
 *     NtfsQueryUsnJournal
 *     NtfsQueryVolumeCorruptionState
 *     NtfsQueryVolumeNumaInfo
 *     NtfsReadUsnJournal
 *     NtfsRearrangeFile
 *     NtfsReleaseAllFiles
 *     NtfsReleaseVcbCheckDelete
 *     NtfsRepairItem
 *     NtfsRepairObjectId
 *     NtfsRepairQuotaIndex
 *     NtfsRestartUsnJournalPriv
 *     NtfsSaveQuotaFlagsSafe
 *     NtfsScanBitmapEventWorker
 *     NtfsScanEntireBitmap
 *     NtfsScrubData
 *     NtfsSendSdsCompactionEvent
 *     NtfsSendTPMapBitNotSetEvent
 *     NtfsSetEncryption
 *     NtfsSetPersistentVolumeState
 *     NtfsSetRepairState
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 *     NtfsSetShortNameBehavior
 *     NtfsShuffleFile
 *     NtfsShutdownVolume
 *     NtfsTelemetryVolumeInfo
 *     NtfsTrimUsnJournal
 *     NtfsUnlockVolumeInternal
 *     NtfsUpdateCorruptionHandlingVolumeSetting
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateSmartTrimState
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyOwnerIndex
 *     NtfsVerifyVolumeRequest
 *     NtfsVolumeDasdIo
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare
 *     NtfsWaitForRepair
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoModifySecurityWork
 *     TxfDoSetShortNameWork
 *     TxfDoStdInfoLoggingForExpiredHandles
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlListTransLockedFiles
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlTransactionActive
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfMakeRmLive
 *     TxfOpenNamedAttribute
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateBackupFile
 *     TxfRedoCreateNewFile
 *     TxfRedoMoveAttr
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfResetRm
 *     TxfScavengeTxfIds
 *     TxfShutdownRm
 *     TxfShutdownVolume
 *     TxfShutdownVolumeNoRaise
 *     TxfStartRm
 *     TxfTransCleanupTxfWriterInformation
 *     TxfUndoAddTxfFileId
 *     TxfUndoMoveAttr
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer
 *     NtfsRepairGetVolumeId
 */

void __fastcall NtfsReleaseVcb(__int64 a1, __int64 a2)
{
  _ERESOURCE *v2; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v6; // rcx
  ULONGLONG v7; // r8
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // eax
  _KTHREAD *CurrentThread; // rcx
  _KPROCESS *ThreadProcess; // rdi
  int v23; // r13d
  PVOID v24; // rdi
  int v25; // [rsp+38h] [rbp-140h]
  int v26; // [rsp+68h] [rbp-110h]
  _BYTE v27[4]; // [rsp+F0h] [rbp-88h] BYREF
  int v28; // [rsp+F4h] [rbp-84h]
  int v29; // [rsp+F8h] [rbp-80h]
  const char *ProcessImageFileName; // [rsp+100h] [rbp-78h]
  HANDLE ProcessId; // [rsp+108h] [rbp-70h]
  PVOID P[2]; // [rsp+110h] [rbp-68h] BYREF
  __int64 v33; // [rsp+120h] [rbp-58h]
  __int64 v34; // [rsp+128h] [rbp-50h]
  __int64 v35; // [rsp+130h] [rbp-48h]
  char v37; // [rsp+190h] [rbp+18h]
  char v38; // [rsp+198h] [rbp+20h]

  v2 = (_ERESOURCE *)(a2 + 2160);
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2160)) && ExIsResourceAcquiredSharedLite(v2) == 1 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v6 = *(_QWORD *)(a2 + 2272);
    ++*(_DWORD *)(a2 + 2280);
    v7 = UnbiasedInterruptTime;
    v8 = *(_QWORD *)(a2 + 2288);
    v9 = v7 - v6;
    v34 = v9;
    v35 = v6 - *(_QWORD *)(a2 + 2264);
    v10 = v35;
    *(_QWORD *)(a2 + 2264) = 0LL;
    if ( v8 <= v10 )
    {
      v8 = v10;
    }
    *(_QWORD *)(a2 + 2272) = 0LL;
    *(_QWORD *)(a2 + 2296) += v10;
    v11 = v9 + v10;
    *(_QWORD *)(a2 + 2288) = v8;
    v12 = *(_QWORD *)(a2 + 2304);
    v33 = v9 + v10;
    if ( v12 <= v9 )
    {
      v12 = v9;
    }
    *(_QWORD *)(a2 + 2312) += v9;
    *(_QWORD *)(a2 + 2304) = v12;
    v13 = *(_QWORD *)(a2 + 2320);
    if ( v13 <= v11 )
    {
      v13 = v9 + v10;
    }
    *(_QWORD *)(a2 + 2320) = v13;
    if ( v11 > 300000000 )
    {
      v14 = *(_DWORD *)(a2 + 4) & 0xC00;
      v27[0] = 0;
      v38 = -1;
      v37 = -1;
      v28 = 0;
      ProcessId = 0LL;
      ProcessImageFileName = byte_1C0075600;
      *(_OWORD *)P = 0LL;
      if ( v14 == 2048
        || (v15 = *(_QWORD *)(a2 + 248)) == 0
        || (v16 = *(_QWORD *)(v15 + 16)) == 0
        || (v17 = (*(_DWORD *)(v16 + 48) & 0x100) == 0, v29 = 1, v17) )
      {
        v29 = 0;
      }
      NtfsRepairGetVolumeId(0LL, a2, 1, (__int64)P, v27);
      v18 = *(_QWORD *)(a1 + 104);
      if ( v18 )
      {
        v19 = *(_QWORD *)(v18 + 184);
        v37 = *(_BYTE *)(v19 + 1);
        v38 = *(_BYTE *)v19;
        switch ( *(_BYTE *)v19 )
        {
          case 5:
          case 6:
          case 0xA:
          case 0xB:
            v20 = *(_DWORD *)(v19 + 16);
            goto LABEL_21;
          case 0xD:
          case 0xE:
            v20 = *(_DWORD *)(v19 + 24);
LABEL_21:
            v28 = v20;
            break;
          default:
            break;
        }
        CurrentThread = *(_KTHREAD **)(v18 + 152);
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
      }
      if ( CurrentThread )
      {
        ThreadProcess = PsGetThreadProcess(CurrentThread);
        ProcessId = PsGetProcessId(ThreadProcess);
        ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)ThreadProcess);
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
      {
        v23 = *(_DWORD *)(a2 + 6740);
        if ( (unsigned int)(v23 - 1) > 0x10 )
        {
          LOBYTE(v23) = 0;
        }
        v24 = P[1];
        McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer(
          a2,
          v35 / 10000,
          LOWORD(P[0]) >> 1,
          a2 + 7904,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          v29,
          v25,
          (char)ProcessId,
          ProcessImageFileName,
          v38,
          v37,
          v28,
          v26,
          v35 / 10000,
          v34 / 10000,
          v33 / 10000,
          a2 + 7888,
          *(unsigned __int16 *)(a2 + 6744) >> 1,
          *(_QWORD *)(a2 + 6752),
          *(unsigned __int16 *)(a2 + 6760) >> 1,
          *(_QWORD *)(a2 + 6768),
          *(unsigned __int16 *)(a2 + 6776) >> 1,
          *(_QWORD *)(a2 + 6784),
          *(unsigned __int16 *)(a2 + 6792) >> 1,
          *(_QWORD *)(a2 + 6800),
          v23,
          *(unsigned __int16 *)(a2 + 6808) >> 1,
          *(_QWORD *)(a2 + 6816));
      }
      else
      {
        v24 = P[1];
      }
      if ( v27[0] )
      {
        ExFreePoolWithTag(v24, 0);
      }
    }
  }
  ExReleaseResourceLite(v2);
}
