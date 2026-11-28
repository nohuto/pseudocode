/*
 * XREFs of NtfsAcquireSharedFcb @ 0x1C0009BE0
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0004EC0 (NtfsPrepareComplexBuffers.c)
 *     NtfsReserveClusters @ 0x1C0011F88 (NtfsReserveClusters.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsVolumeDasdIo @ 0x1C00307B8 (NtfsVolumeDasdIo.c)
 *     NtfsZeroDaxRangeMultiThread @ 0x1C0048A48 (NtfsZeroDaxRangeMultiThread.c)
 *     TxfClearDir @ 0x1C0062128 (TxfClearDir.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C0068970 (NtfsGatherAllocationInformationEx.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C00C50D4 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     NtfsGetObjectIdInternal @ 0x1C00CD6CC (NtfsGetObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00CD830 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00CEB34 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsGetReparsePoint @ 0x1C00D2464 (NtfsGetReparsePoint.c)
 *     NtfsGetReparsePointValue @ 0x1C00D2C5C (NtfsGetReparsePointValue.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOplockRequest @ 0x1C00E91FC (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00E993C (NtfsReadFileUsnData.c)
 *     NtfsFastLock @ 0x1C00E9BC0 (NtfsFastLock.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00EAB20 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00F23C0 (NtfsWalkUpTree.c)
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 *     NtfsGetAttributeListSize @ 0x1C0100A28 (NtfsGetAttributeListSize.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C010A70C (NtfsTelemetryVolumeInfo.c)
 *     NtfsPrefetchFile @ 0x1C010CC60 (NtfsPrefetchFile.c)
 *     NtfsCommonQueryEa @ 0x1C011AC90 (NtfsCommonQueryEa.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0131820 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C0131DD0 (NtOfsReadRecords.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsOpenFcbById @ 0x1C014DFAC (NtfsOpenFcbById.c)
 *     NtfsQueryFileRegions @ 0x1C015328C (NtfsQueryFileRegions.c)
 *     NtfsQueryUsnJournal @ 0x1C01547F4 (NtfsQueryUsnJournal.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164A40 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1C016506C (NtfsGatherAllocationInformation.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01674C8 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0167894 (NtfsPrepareForCriticalIo.c)
 *     NtfsGetCompression @ 0x1C0167F1C (NtfsGetCompression.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C016AEB4 (TxfPrepareFileForTxfLogging.c)
 *     NtfsTryOpenFcb @ 0x1C01773E0 (NtfsTryOpenFcb.c)
 *     NtfsAcquireAllFiles @ 0x1C01788CC (NtfsAcquireAllFiles.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C0179EC8 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlQueryRmInformation @ 0x1C017B430 (TxfFsctlQueryRmInformation.c)
 *     TxfCreateTxfVscb @ 0x1C017EF18 (TxfCreateTxfVscb.c)
 *     NtfsIsVolumeDirty @ 0x1C0187B7C (NtfsIsVolumeDirty.c)
 *     TxfMakeRmLive @ 0x1C0191AD0 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C019210C (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C01925F4 (TxfScanForHighestTxfFileId.c)
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 *     NtfsSendCachedRunsStatEvent @ 0x1C019A568 (NtfsSendCachedRunsStatEvent.c)
 *     NtfsQueryViewIndex @ 0x1C019FC24 (NtfsQueryViewIndex.c)
 *     NtfsInitializeSecurity @ 0x1C01A2860 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C01A2ED0 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C01A31BC (NtfsGetOwnerId.c)
 *     TxfScavengeTxfIds @ 0x1C01A5428 (TxfScavengeTxfIds.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AB8F0 (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfCleanTxfDir @ 0x1C01B8F04 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01B97BC (TxfEnumerateTxfDir.c)
 *     NtfsLookupObjectId @ 0x1C01CF74C (NtfsLookupObjectId.c)
 *     NtfsGetVolumeBitmap @ 0x1C01D0890 (NtfsGetVolumeBitmap.c)
 *     NtfsBypassIoEnableAndQuery @ 0x1C01FF5C0 (NtfsBypassIoEnableAndQuery.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C0203FF4 (NtfsCorruptLogPeekRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C020997C (NtfsBuildNormalizedName2.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C0218EA8 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsReadFromPlex @ 0x1C0219E90 (NtfsReadFromPlex.c)
 *     NtfsGetMftRecord @ 0x1C022786C (NtfsGetMftRecord.c)
 *     NtfsQueryBadRanges @ 0x1C022B9C0 (NtfsQueryBadRanges.c)
 *     NtfsQueryCachedRuns @ 0x1C022C9E4 (NtfsQueryCachedRuns.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C022E6E0 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsSparseOverAllocate @ 0x1C023D604 (NtfsSparseOverAllocate.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0242D40 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsCommonLockControl @ 0x1C0243638 (NtfsCommonLockControl.c)
 *     NtfsGetRemainingQuota @ 0x1C024A460 (NtfsGetRemainingQuota.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025348C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0254400 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0256484 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025824C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0259094 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C0261968 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C0265DD0 (NtfsIoPerfLogFileObjectInfo.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C0270E5C (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlReadBackupInformation @ 0x1C0271C9C (TxfFsctlReadBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C0273770 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0273EA0 (TxfOpenFileCheckIdNoncached.c)
 *     TxfLogOldStreamData @ 0x1C0277D80 (TxfLogOldStreamData.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02810B8 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C0282330 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 */

char __fastcall NtfsAcquireSharedFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // r15d
  int v9; // esi
  BOOLEAN v10; // dl
  __int64 v11; // rcx
  struct _ERESOURCE *v13; // rcx

  v8 = -1073741608;
  v9 = a4 & 2;
  if ( (a4 & 2) != 0 )
  {
    v10 = 0;
  }
  else if ( (a4 & 4) != 0 )
  {
    v10 = 1;
  }
  else
  {
    v10 = *(_BYTE *)(a1 + 12) & 1;
  }
  if ( *(_WORD *)a2 == 1794 )
    v11 = a2;
  else
    v11 = *(_QWORD *)(a2 + 176);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL), v10) )
  {
    if ( v9 )
      return 0;
LABEL_16:
    if ( NtfsStatusDebugFlags && v8 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v8, 0x1D098Au);
    NtfsRaiseStatusInternal(a1, v8, 0, 0, 1902986LL);
    __debugbreak();
  }
  if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 496) & 0x40) != 0) )
  {
    if ( *(_WORD *)a2 == 1794 )
      v13 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
    else
      v13 = *(struct _ERESOURCE **)(a2 + 8);
    ExReleaseResourceLite(v13);
    v8 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1D0983u);
    goto LABEL_16;
  }
  if ( *(_QWORD *)(a2 + 80) )
    ++*(_WORD *)(a2 + 32);
  return 1;
}
