/*
 * XREFs of NtfsAcquireSharedFcb @ 0x1C000E510
 * Callers:
 *     NtfsReserveClusters @ 0x1C0006050 (NtfsReserveClusters.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsPrepareComplexBuffers @ 0x1C001F644 (NtfsPrepareComplexBuffers.c)
 *     NtfsVolumeDasdIo @ 0x1C002E968 (NtfsVolumeDasdIo.c)
 *     NtfsZeroDaxRangeMultiThread @ 0x1C004B5F8 (NtfsZeroDaxRangeMultiThread.c)
 *     TxfClearDir @ 0x1C00654E0 (TxfClearDir.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C006BCAC (NtfsGatherAllocationInformationEx.c)
 *     NtfsCommonLockControl @ 0x1C00CA2DC (NtfsCommonLockControl.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsGetAttributeListSize @ 0x1C00E6708 (NtfsGetAttributeListSize.c)
 *     NtfsGetReparsePointValue @ 0x1C00EFE54 (NtfsGetReparsePointValue.c)
 *     NtfsGetReparsePoint @ 0x1C00F2E08 (NtfsGetReparsePoint.c)
 *     NtfsCommonQueryEa @ 0x1C00F4530 (NtfsCommonQueryEa.c)
 *     NtfsOplockRequest @ 0x1C00F5954 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00F60E0 (NtfsReadFileUsnData.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00F7C70 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00FFC70 (NtfsWalkUpTree.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsGetCompression @ 0x1C013CC70 (NtfsGetCompression.c)
 *     NtfsPrefetchFile @ 0x1C013EC30 (NtfsPrefetchFile.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0144338 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C014489C (NtOfsReadRecords.c)
 *     NtfsGetObjectIdInternal @ 0x1C01458FC (NtfsGetObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C0145A60 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C0147014 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsFastLock @ 0x1C015E660 (NtfsFastLock.c)
 *     NtfsOpenFcbById @ 0x1C0160038 (NtfsOpenFcbById.c)
 *     NtfsQueryUsnJournal @ 0x1C0163A44 (NtfsQueryUsnJournal.c)
 *     NtfsQueryFileRegions @ 0x1C0166644 (NtfsQueryFileRegions.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C0169710 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C016B150 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1C016B6E8 (NtfsGatherAllocationInformation.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0175ECC (NtfsPrepareForCriticalIo.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0176710 (NtfsTagFileForStorageNotification.c)
 *     NtfsTryOpenFcb @ 0x1C0181508 (NtfsTryOpenFcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0183778 (NtfsAcquireAllFiles.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C0183CAC (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0183EB8 (TxfFsctlQueryRmInformation.c)
 *     TxfCreateTxfVscb @ 0x1C0186754 (TxfCreateTxfVscb.c)
 *     NtfsIsVolumeDirty @ 0x1C018951C (NtfsIsVolumeDirty.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A850 (TxfPrepareFileForTxfLogging.c)
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C019AD24 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfMakeRmLive @ 0x1C019BB8C (TxfMakeRmLive.c)
 *     TxfScanForHighestTxfFileId @ 0x1C019C2BC (TxfScanForHighestTxfFileId.c)
 *     NtfsInitializeSecurity @ 0x1C01A47C8 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C01A4E48 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C01A5134 (NtfsGetOwnerId.c)
 *     NtfsQueryViewIndex @ 0x1C01A72F4 (NtfsQueryViewIndex.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01A9670 (NtfsTelemetryVolumeInfo.c)
 *     TxfScavengeTxfIds @ 0x1C01ACE88 (TxfScavengeTxfIds.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01B4798 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSendCachedRunsStatEvent @ 0x1C01B5CE4 (NtfsSendCachedRunsStatEvent.c)
 *     TxfCleanTxfDir @ 0x1C01C2D7C (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01C392C (TxfEnumerateTxfDir.c)
 *     NtfsLookupObjectId @ 0x1C01DBB7A (NtfsLookupObjectId.c)
 *     NtfsGetMftRecord @ 0x1C01DD284 (NtfsGetMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C01DD9B4 (NtfsGetVolumeBitmap.c)
 *     NtfsGetRemainingQuota @ 0x1C01DF504 (NtfsGetRemainingQuota.c)
 *     NtfsBypassIoEnableAndQuery @ 0x1C0208BC8 (NtfsBypassIoEnableAndQuery.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C020D534 (NtfsCorruptLogPeekRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0212F30 (NtfsBuildNormalizedName2.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C02224CC (NtfsQueryDaxExtentsInternal.c)
 *     NtfsReadFromPlex @ 0x1C02234F8 (NtfsReadFromPlex.c)
 *     NtfsQueryBadRanges @ 0x1C0234738 (NtfsQueryBadRanges.c)
 *     NtfsQueryCachedRuns @ 0x1C02357A0 (NtfsQueryCachedRuns.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C02374F4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsSparseOverAllocate @ 0x1C02466AC (NtfsSparseOverAllocate.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C024C444 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AC18 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BC4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025DE30 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025FCC0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0260BC0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C026963C (NtfsVerifyAndFixSecurityId.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C026F220 (NtfsIoPerfLogFileObjectInfo.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C027E748 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlReadBackupInformation @ 0x1C027F598 (TxfFsctlReadBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C02810C4 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0281820 (TxfOpenFileCheckIdNoncached.c)
 *     TxfLogOldStreamData @ 0x1C028502C (TxfLogOldStreamData.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C028E44C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F728 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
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
LABEL_18:
    if ( NtfsStatusDebugFlags && v8 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v8, 1902889LL);
    NtfsRaiseStatusInternal(a1, v8, 0, 0, 1902889LL);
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
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1902882LL);
    goto LABEL_18;
  }
  if ( *(_QWORD *)(a2 + 80) )
    ++*(_WORD *)(a2 + 32);
  return 1;
}
