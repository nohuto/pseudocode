/*
 * XREFs of NtfsAcquireExclusiveFcb @ 0x1C000AF50
 * Callers:
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostWriteProcessing @ 0x1C000F7D0 (NtfsPostWriteProcessing.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsTeardownFromLcb @ 0x1C001B8C0 (NtfsTeardownFromLcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7C4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002C4F0 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C002DEE0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002F348 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E10 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005E0DC (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfResetRm @ 0x1C0066278 (TxfResetRm.c)
 *     NtfsCommonLockControl @ 0x1C00CA2DC (NtfsCommonLockControl.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1C00E7DA0 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C00E85D0 (NtfsCloseCorruptLog.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsOplockRequest @ 0x1C00F5954 (NtfsOplockRequest.c)
 *     NtfsGetRetrievalPointers @ 0x1C00F6C24 (NtfsGetRetrievalPointers.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00F7C70 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsWalkUpTree @ 0x1C00FFC70 (NtfsWalkUpTree.c)
 *     NtfsPurgeKernelEA @ 0x1C0118508 (NtfsPurgeKernelEA.c)
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C014291C (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetCompression @ 0x1C01435D4 (NtfsSetCompression.c)
 *     NtfsSetObjectIdInternal @ 0x1C0144EAC (NtfsSetObjectIdInternal.c)
 *     NtfsTrimUsnJournal @ 0x1C0145AF4 (NtfsTrimUsnJournal.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0146650 (NtfsCommonSetSecurityInfo.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C015D0B0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsFastLock @ 0x1C015E5A0 (NtfsFastLock.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0160D78 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E5C (NtfsCommonVolumeOpen.c)
 *     NtfsChangeStorageReserveId @ 0x1C01679D4 (NtfsChangeStorageReserveId.c)
 *     NtfsDeleteVcb @ 0x1C016C7C0 (NtfsDeleteVcb.c)
 *     NtfsFlushVolume @ 0x1C0177150 (NtfsFlushVolume.c)
 *     TxfShutdownVolume @ 0x1C017BB08 (TxfShutdownVolume.c)
 *     TxfActOnFile @ 0x1C017E9EC (TxfActOnFile.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01803A8 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0181CEC (TxfCreateAndAcquireFcb.c)
 *     NtfsAcquireAllFiles @ 0x1C01837A8 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C0183A1C (NtfsAcquireSystemFile.c)
 *     TxfFsctlModifyRm @ 0x1C0184C9C (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01860FC (TxfIoCreateFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A880 (TxfPrepareFileForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C018D300 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C018E7EC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 *     NtfsInitializeStorageReserve @ 0x1C0191760 (NtfsInitializeStorageReserve.c)
 *     TxfStartRm @ 0x1C0198210 (TxfStartRm.c)
 *     TxfMakeRmLive @ 0x1C019BBBC (TxfMakeRmLive.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A2328 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C01A4080 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C01A4118 (NtfsInitializeObjectIdIndex.c)
 *     NtOfsCreateIndex @ 0x1C01A4B00 (NtOfsCreateIndex.c)
 *     TxfInitializeRootDirScb @ 0x1C01A5890 (TxfInitializeRootDirScb.c)
 *     TxfTransMgrCheckpoint @ 0x1C01A615C (TxfTransMgrCheckpoint.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C01AA9E4 (NtfsGetAllocatedClustersCount.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01B4ED8 (NtfsCloseAttributesFromRestart.c)
 *     TxfCleanTxfDir @ 0x1C01C2DAC (TxfCleanTxfDir.c)
 *     TxfShutdownRm @ 0x1C01C3DD4 (TxfShutdownRm.c)
 *     NtOfsMarkFileModified @ 0x1C01E03F8 (NtOfsMarkFileModified.c)
 *     NtfsZeroDaxRange @ 0x1C020BB48 (NtfsZeroDaxRange.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C020DAA8 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C020DE48 (NtfsCorruptLogPutRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0213130 (NtfsBuildNormalizedName2.c)
 *     NtfsCompleteLargeAllocation @ 0x1C02182AC (NtfsCompleteLargeAllocation.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C021866C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsRepairCopiesInternal @ 0x1C023C688 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C023EAA4 (NtfsScrubDataInternal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0247080 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C0250970 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AE18 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsDefineStorageReserve @ 0x1C026BA80 (NtfsDefineStorageReserve.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0278E98 (TxfFreezeRmForSnapshot.c)
 *     TxfGetBackupFcb @ 0x1C02796BC (TxfGetBackupFcb.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C027E4A4 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlTransactionActive @ 0x1C02805C8 (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C02807E4 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C0281D38 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C0281FF4 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C028236C (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0289634 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C028B6DC (TxfDoSetShortNameWork.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C028DBFC (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C028DE7C (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C028F0BC (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F928 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0290220 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C0290BA8 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0291D40 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C02924F4 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02932DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfTransSetAttrSizes @ 0x1C0299A44 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C029B20C (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C029C984 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C029E040 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C029F1BC (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C029F5A0 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x1C02A0CAC (NtOfsDeleteAttribute.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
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
  struct _ERESOURCE *v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // r8
  __int64 v21; // rdi
  __int64 NextChildScb; // rax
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
    v25 = 10;
LABEL_5:
  while ( 1 )
  {
    v9 = *(_WORD *)a2 == 1794 ? a2 : *(_QWORD *)(a2 + 176);
    v10 = ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 104) + 64LL), v8);
    v11 = v10 == 0;
    if ( v10 )
      break;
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
      return 0;
    v19 = -1073741608;
LABEL_27:
    if ( NtfsStatusDebugFlags && v19 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v19, 1902765LL);
    NtfsRaiseStatusInternal(a1, v19, 0, 0, 1902765LL);
    __debugbreak();
  }
  if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 496) & 0x40) != 0) )
  {
    v17 = *(_BYTE *)(a1 + 28);
    if ( (v17 & 0xED) != 0 || v17 == 16 )
    {
      if ( *(_WORD *)a2 == 1794 )
        v18 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
      else
        v18 = *(struct _ERESOURCE **)(a2 + 8);
      ExReleaseResourceLite(v18);
      v19 = -1073741533;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1902758LL);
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
      __fastfail(3u);
    *v12 = v15;
    *(_QWORD *)(a2 + 88) = v14;
    *(_QWORD *)(v15 + 8) = v12;
    *v14 = v12;
  }
  ++*(_WORD *)(a2 + 32);
LABEL_15:
  if ( *(int *)(a2 + 176) < 0 )
    *(_DWORD *)(a1 + 428) |= 0x8000u;
  if ( (*v13 & 0x20000) != 0 )
  {
    v21 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(a2, v21, 1LL);
      v21 = NextChildScb;
      if ( !NextChildScb )
        break;
      if ( (*(_DWORD *)(NextChildScb + 192) & 0x10000) != 0 )
        NtfsPreloadAllocationInternal(a1, NextChildScb, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    }
  }
  return 1;
}
