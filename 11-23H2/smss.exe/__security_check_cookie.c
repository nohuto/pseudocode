/*
 * XREFs of __security_check_cookie
 * Callers:
 *     __GSHandlerCheckCommon
 *     CreateFileInternal
 *     CreateMergeLink
 *     GetLongPathNameW
 *     InitializeWow64OnBoot
 *     InternalFindFirstFileExW
 *     InternalGetFileAttributesW
 *     PathReplaceGreedy
 *     RtlQueryVolumeDiskSpeedPolicy
 *     SmExecPgmEx
 *     SmpAllocateInitialCommandBuffer
 *     SmpApiCallback
 *     SmpCheckForCrashDump
 *     SmpCheckHybridPriority
 *     SmpCleanupStalePageFiles
 *     SmpClearTemporaryFiles
 *     SmpComputeDesiredPfSizeBasedOnHistory
 *     SmpConfigureSharedSessionData
 *     SmpCopyFile
 *     SmpCreateDedicatedMemoryPagefile
 *     SmpCreateDynamicEnvironmentVariables
 *     SmpCreateInitialSession
 *     SmpCreateProtectedPrefixes
 *     SmpCreateSecurityDescriptors
 *     SmpCreateVolumeDescriptor
 *     SmpCreateVolumeDescriptors
 *     SmpCreateWorkingSetSwapPagingFile
 *     SmpDestroyControlBlock
 *     SmpEnableCachingOnDedicatedMemoryWorker
 *     SmpEstablishClientSecurity
 *     SmpEventWriteString
 *     SmpEventWriteString2
 *     SmpEventWriteULONG
 *     SmpEventWriteULONGString
 *     SmpExecPgm
 *     SmpForceDeleteTargetFile
 *     SmpGetCrashParameters
 *     SmpGetDumpDestination
 *     SmpGetPagingFileSize
 *     SmpGetSoftBootStatus
 *     SmpGetVolumeDiskNumber
 *     SmpHandleConnectionRequest
 *     SmpInit
 *     SmpInitializeKnownDllsInternal
 *     SmpInitializePendingRename
 *     SmpInvokeAutoChk
 *     SmpIsRamdiskBoot
 *     SmpIsVolumeOnSCMDevice
 *     SmpLoadDataFromRegistry
 *     SmpLoadPnPSerializeSettings
 *     SmpLogPFROError
 *     SmpPagefileInitialize
 *     SmpParseCommandLine
 *     SmpPathCanBeTrustedIsNotARedirection
 *     SmpPlatformBinaryTableExists
 *     SmpProcessFileRenames
 *     SmpProcessModuleImports
 *     SmpQueryDedicatedDumpSetting
 *     SmpQueryDwordFromRegistry
 *     SmpQueryFileSize
 *     SmpQueryPagefileTooSmallForDump
 *     SmpQueryPathFromRegistry
 *     SmpQuerySameVolume
 *     SmpQueryVolumeFreeSpace
 *     SmpReadSafeBootOption
 *     SmpReleaseControlBlock
 *     SmpReplaceSystemHiveOnSoftReboot
 *     SmpSaveOldPageFiles
 *     SmpSavePageFile
 *     SmpSendPlatformBinaryStatus
 *     SmpSetDumpSecurityAndAttributes
 *     SmpSetTargetAttributes
 *     SmpShuffleMove
 *     SmpStartCsr
 *     SmpTranslateSystemPartitionInformation
 *     SmpTrimPagingFileExtents
 *     SmpTryOverwriteReadonlyFile
 *     SmpUnhandledExceptionFilter
 *     SmpUpdatePagefileUsageCallback
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 *     wmain
 * Callees:
 *     __report_gsfailure
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
  {
LABEL_4:
    _report_gsfailure(StackCookie);
  }
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto LABEL_4;
  }
}
