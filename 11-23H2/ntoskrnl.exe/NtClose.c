/*
 * XREFs of NtClose
 * Callers:
 *     _RtlpMuiRegLoadInstalledFromKey
 *     _RtlpRemovePendingDeleteLanguages
 *     AdtpInitializeDriveLetters
 *     AdtpObjsInitialize
 *     AlpcpAcceptConnectPort
 *     AlpcpConnectPort
 *     AlpcpCreateConnectionPort
 *     CmOpenKey
 *     CmpInitializeLazyWriters
 *     CreateSystemRootLink
 *     EtwpSetCoverageSamplerInformation
 *     ExpInitializeCallbacks
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 *     FsRtlInitializeSmssEvent
 *     InitSafeBoot
 *     IopApplySystemPartitionProt
 *     IopConnectLinkTrackingPort
 *     IopInitCrashDumpRegCallback
 *     IopInitializeBuiltinDriver
 *     IopProtectSystemPartition
 *     NtCreateProcessStateChange
 *     NtCreateRegistryTransaction
 *     NtCreateThreadStateChange
 *     NtOpenRegistryTransaction
 *     NtQueryInformationToken
 *     NtSecureConnectPort
 *     ObDuplicateObject
 *     ObInitSystem
 *     PfpFileBuildReadSupport
 *     PfpPrefetchPrivatePages
 *     PfpReadSupportCleanup
 *     PfpSourceGetPrefetchSupport
 *     PfpVolumeOpenAndVerify
 *     PfSnGetPrefetchInstructions
 *     PfSnGetSectionObject
 *     PfSnIsVolumeMounted
 *     PfSnOpenVolumesForPrefetch
 *     PfSnPopulateReadList
 *     PfSnPrefetchMetadata
 *     PnpPrepareDriverLoading
 *     PopEtEnergyTrackerCreate
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlpLoadLanguageConfigList
 *     RtlpSysVolTakeOwnership
 *     RtlQueryValidationRunlevel
 *     SepAdtInitializeAuditingOptions
 *     SepRmCallLsa
 *     sub_140B360C4
 * Callees:
 *     ObpCloseHandle
 *     ObpIsKernelHandle
 *     VfCheckUserHandle
 */

NTSTATUS __stdcall NtClose(HANDLE Handle)
{
  char PreviousMode; // di
  ULONG_PTR v4; // rcx

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( (MmVerifierData & 0x100) != 0 && !PreviousMode && !ObpIsKernelHandle((__int64)Handle, 0) )
  {
    VfCheckUserHandle(v4);
  }
  return ObpCloseHandle((__int64)Handle, PreviousMode);
}
