/*
 * XREFs of ObfReferenceObject
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpCreateClientPort
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSecurityContext
 *     AlpcpCreateView
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcpReferenceConnectedPort
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSetOwnerPortMessage
 *     BuildQueryDirectoryIrp
 *     CmFcpCopySectionState
 *     CmGetRootKeyObjectForSilo
 *     CmpAddEnlistmentToRollbackPacket
 *     CmpAddUoWToRollbackPacket
 *     CmpRecordUnloadEventForHive
 *     CmpSnapshotTxOwnerArray
 *     CmpTransReferenceTransaction
 *     DbgkCopyProcessDebugPort
 *     DbgkOpenProcessDebugPort
 *     DbgkpSetProcessDebugObject
 *     DbgkQueueUserExceptionReport
 *     EmpClientRuleRegisterNotification
 *     EmpProviderRegister
 *     EtwpCoverageSamplerStart
 *     EtwpCovSampProcessAddModule
 *     EtwpQueueNotification
 *     EtwpSetCoverageSamplerInformation
 *     ExAcquireFastResourceExclusive2
 *     ExAcquireFastResourceShared2
 *     ExAcquireFastResourceSharedStarveExclusive2
 *     ExAcquireFastResourceWithFlags
 *     ExDisownFastResource2
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpAssignPasid
 *     ExpGetGlobalLocaleSection
 *     ExpMoveSharedFastResourceOwnershipWithFlags
 *     ExpRegisterFirmwareTableInformationHandler
 *     HalpDynamicDeviceInterfaceNotification
 *     HalpGetDynamicDevicePointer
 *     HalpQueryDeviceRelations
 *     IoBuildPoDeviceNotifyList
 *     IoCreateDevice
 *     IoCreateSystemThread
 *     IoEnumerateRegisteredFiltersList
 *     IopAttachDeviceToDeviceStackSafe
 *     IopCheckTopDeviceHint
 *     IopCloseFile
 *     IopFlushBuffersFile
 *     IopFreeBandwidthContract
 *     IopGetFileInformation
 *     IopGetSetObjectId
 *     IopGetSetSecurityObject
 *     IopGetVolumeId
 *     IopInitializeDeviceInstanceKey
 *     IopMountVolume
 *     IopParseDevice
 *     IopPnPDispatch
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopSetDeviceSecurityDescriptors
 *     IopSetEaOrQuotaInformationFile
 *     IopSetRemoteLink
 *     IopShutdownBaseFileSystems
 *     IopSynchronousServiceTail
 *     IopValidateAndGetWriteParameters
 *     IopWaitAndAcquireFileObjectLock
 *     IopXxxControlFile
 *     IoRegisterBootDriverReinitialization
 *     IoRegisterContainerNotification
 *     IoRegisterDriverReinitialization
 *     IoRegisterFsRegistrationChangeMountAware
 *     IoRegisterLastChanceShutdownNotification
 *     IoRegisterShutdownNotification
 *     IoReportDetectedDevice
 *     IoSetInformation
 *     IovpUnloadDriver
 *     KsepApplyShimsToDriver
 *     MiAllocateSplitVads
 *     MiAllocateVirtualMemory
 *     MiCreateImageOrDataSection
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteNewlyCreatedPartialVads
 *     MiInitializeSessionGlobals
 *     MiInsertChildVads
 *     MiReferenceFileObjectForMap
 *     MiReferenceNonPagedMemoryProcessList
 *     NtAlpcOpenSenderThread
 *     NtAlpcSetInformation
 *     NtCopyFileChunk
 *     NtCreateJobObject
 *     NtCreatePrivateNamespace
 *     NtCreateWorkerFactory
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtNotifyChangeMultipleKeys
 *     NtOpenPrivateNamespace
 *     NtOpenThreadTokenEx
 *     NtQueryEaFile
 *     NtQueryInformationFile
 *     NtQueryInformationProcess
 *     NtQueryObject
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtReadFileScatter
 *     NtSetDefaultHardErrorPort
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtSetVolumeInformationFile
 *     NtUnlockFile
 *     NtWriteFileGather
 *     ObOpenObjectByNameEx
 *     ObpCloseHandle
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteNameCheck
 *     ObpLookupObjectName
 *     ObQueryNameStringMode
 *     PerfLogImageUnload
 *     PfGenerateTrace
 *     PfSnAsyncContextInitialize
 *     PiEventAllocatePendingEjectRelations
 *     PiInitializeDevice
 *     PiPagePathSetState
 *     PipCallDriverAddDeviceQueryRoutine
 *     PiPnpPdoDeviceListEnumCallback
 *     PiProcessResourceRequirementsChanged
 *     PiRestartDevice
 *     PiSwAddPdoAssociation
 *     PiSwCompleteCreate
 *     PiSwGetChildPdo
 *     PiSwPdoPnPDispatch
 *     PnpAddVetoInformation
 *     PsCaptureExceptionPort
 *     PsCheckProcessFileSigningLevel
 *     PsImpersonateClient
 *     PspAllocateProcess
 *     PspCompleteServerSiloShutdown
 *     PspReferenceTokenForNewProcess
 *     PspStorageGetObject
 *     PspStorageInsertObject
 *     PspStorageReplaceObject
 *     PsReferencePartitionSystemProcess
 *     PsRestoreImpersonation
 *     PsShutdownSystem
 *     PsSwapImpersonationToken
 *     SeAssignPrimaryToken
 *     SeCreateAccessStateFromSubjectContext
 *     SeExchangePrimaryToken
 *     SepRmCommandServerThread
 *     SLUpdateLicenseDataInternal
 *     SmKmFileInfoDuplicate
 *     sub_140B36730
 *     TtmiCreateTerminal
 *     TtmpResetEvaluationTimer
 *     VfIrpLogRecordEvent
 *     ViHookDmaAdapter
 *     ViPendingDelayCompletion
 *     VmPrefetchVirtualAddresses
 *     VrpTranslatePath
 *     WmipTranslatePDOInstanceNames
 * Callees:
 *     KeBugCheckEx
 *     ObpPushStackInfo
 */

LONG_PTR __stdcall ObfReferenceObject(PVOID Object)
{
  __int64 BugCheckParameter4; // rbx

  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((_SINGLE_LIST_ENTRY *)Object - 6, 1, 1, 1953261124);
  }
  BugCheckParameter4 = _InterlockedIncrement64((volatile signed __int64 *)Object - 6);
  if ( BugCheckParameter4 <= 1 )
  {
    KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)Object, 0x10uLL, BugCheckParameter4);
  }
  return BugCheckParameter4;
}
