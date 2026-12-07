/*
 * XREFs of ObCloseHandle
 * Callers:
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@K@Z
 *     ?SmStWorkerThreadStartThread@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAXP6AX1@ZPEAPEAU_ETHREAD@@@Z
 *     CmCreateKey
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     CmOpenKeyForBugCheckRecovery
 *     CmpCreateRegistryRoot
 *     CmQueryFeatureConfigurationSections
 *     DbgkCreateThread
 *     DbgkMapViewOfSection
 *     DbgkpDeleteErrorPort
 *     DbgkpFreeDebugEvent
 *     DbgkpOpenHandles
 *     DbgkPostModuleMessage
 *     DbgkpPostFakeThreadMessages
 *     DbgkSendSystemDllMessages
 *     DbgkUserReportWorkRoutine
 *     EtwpCovSampCaptureContextStart
 *     ExGetNextProcess
 *     ExpDeleteWorkerFactory
 *     ExpWatchProductTypeWork
 *     ExpWorkerFactoryCreateThread
 *     ExShutdownSystem
 *     IoConvertFileHandleToKernelHandle
 *     IoCreateController
 *     IoCreateDevice
 *     IoCreateStreamFileObjectEx2
 *     IoInitializeLiveDump
 *     IoInitSystemPreDrivers
 *     IopCreateFile
 *     IopCreateRootDirectories
 *     IopCreateUmdfDirectory
 *     IopFastQueryNetworkAttributes
 *     IopInitializeDumpPolicySettings
 *     IopInitializeOfflineCrashDump
 *     IopIsBitlockerOn
 *     IopLiveDumpInitRegistrySettings
 *     IopLiveDumpReleaseResources
 *     IopLoadDriver
 *     IopMarkBootPartition
 *     IopOpenLinkOrRenameTarget
 *     IopReadDumpRegistry
 *     IopReassignSystemRoot
 *     IopSafebootDriverLoad
 *     IopStoreSystemPartitionInformation
 *     IopUnloadDriver
 *     IoSetInformation
 *     MiApplyImageHotPatchRequest
 *     MiCreateMemoryEvent
 *     MiCreatePagingFile
 *     MiCreateSectionForDriver
 *     MiDeletePagefile
 *     MiDeletePartitionResources
 *     MiDereferenceSessionFinal
 *     MiForceCrashForInvalidAccess
 *     MiInitSystem
 *     MiInsertNewZeroThread
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 *     MiOpenHotPatchFile
 *     MiSectionInitialization
 *     MiZeroHugeRangeCore
 *     MiZeroInParallel
 *     MiZeroPageThread
 *     MmManagePartitionGetMemoryEvents
 *     MmStoreRegister
 *     MmZeroPageFileAtShutdown
 *     NtCopyFileChunk
 *     NtCreateLowBoxToken
 *     NtCreateUserProcess
 *     NtCreateWorkerFactory
 *     NtOpenPartition
 *     NtQueryAttributesFile
 *     NtQueryFullAttributesFile
 *     NtQueryInformationProcess
 *     NtSetInformationFile
 *     ObpDeleteDeviceMap
 *     PfTStart
 *     PiCMOpenClassKey
 *     PiCMOpenDeviceInterfaceKey
 *     PiCMOpenDeviceKey
 *     PiCMOpenObjectKey
 *     PsBootPhaseComplete
 *     PsCheckProcessFileSigningLevel
 *     PsCreatePartition
 *     PspAllocateProcess
 *     PspCombineSecurityDomains
 *     PspCreatePartitionSystemProcess
 *     PspDeleteCreateProcessContext
 *     PspExitThread
 *     PspInitPhase0
 *     PspInsertThread
 *     PspLocateSystemDll
 *     PspOneDirectionSecurityDomainCombine
 *     PspTeardownPartition
 *     PspUpdateCreateInfo
 *     SecureDump_ReadRegistry
 *     SmKmStoreHelperStart
 *     SmRegistrationInfoFill
 *     TtmCleanupCurrentSession
 *     VrpPreLoadKey
 * Callees:
 *     ObpCloseHandle
 *     ObpIsKernelHandle
 *     VfCheckUserHandle
 */

NTSTATUS __stdcall ObCloseHandle(HANDLE Handle, KPROCESSOR_MODE PreviousMode)
{
  ULONG_PTR v5; // rcx

  if ( (MmVerifierData & 0x100) != 0 && !PreviousMode && !ObpIsKernelHandle((__int64)Handle, 0) )
  {
    VfCheckUserHandle(v5);
  }
  return ObpCloseHandle((__int64)Handle, PreviousMode);
}
