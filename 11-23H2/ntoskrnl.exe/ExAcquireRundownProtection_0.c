/*
 * XREFs of ExAcquireRundownProtection_0
 * Callers:
 *     ?SmCompressCtxCreateThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAPEAU_SM_COMPRESS_THREAD_PARAMS@1@PEAU_SM_COMPRESS_CONTEXT@1@K@Z
 *     ?SmpProcessQueryStoreStats@@YAJPEAU_EPROCESS@@PEAU_ST_STATS@@@Z
 *     ?SmpStoreMgrCallback@@YAJPEAU_SMKM_STORE_LIST@@PEAXW4_SMKM_CALLBACK_TYPE@@@Z
 *     BgkpAcquireConsole
 *     CmLoadAppKey
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAcquireShutdownRundown
 *     CmpDoFlushAll
 *     CmpGetNextActiveHive
 *     CmpRefreshHive
 *     CmpTransMgrPrepare
 *     CmpTransSearchAddTrans
 *     CmpWorkItemQueueWork
 *     CmSaveKey
 *     CmSaveKeyToBuffer
 *     DbgEnumerateCallback
 *     DbgkpMarkProcessPeb
 *     DbgkpPostFakeThreadMessages
 *     EtwpAddRegEntryToGroup
 *     EtwpCovSampAcquireSamplerRundown
 *     EtwpCovSampEnumerateProcess
 *     EtwpEnableGuid
 *     EtwpProcessEnumCallback
 *     EtwpPsProvProcessEnumCallback
 *     EtwpRealtimeInjectEtwBuffer
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpUMGLEnabled
 *     EtwpUpdateProcessTracingCallback
 *     EtwpWriteProcessEvent
 *     EtwTraceAppStateChange
 *     ExGetExtensionTable
 *     ExpShareAddressSpaceWithDevice
 *     ExpWnfAcquireSubscriptionByName
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfCreateNameInstance
 *     ExpWnfDeleteNameInstance
 *     ExpWnfDeleteNameInstanceCallback
 *     ExpWnfDeleteProcessContext
 *     ExpWnfDeleteSubscription
 *     ExpWnfDeliverThreadNotifications
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfLookupNameInstance
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExpWnfUpdateSubscription
 *     ExpWorkerFactoryCreateThread
 *     ExReferenceCallBackBlock
 *     HsaFlushTbInternal
 *     IopAcquireReferencesFromIoAttributionHandle
 *     IopMountVolume
 *     IoRaiseHardError
 *     IoRemoveIoCompletion
 *     IvtFlushTbInternal
 *     KiLogUserCetSetContextIpValidationFailure
 *     MiAllocatePfnRepurposeLogDispatch
 *     MiApplyImageHotPatchRequest
 *     MiCompleteProtoPteFault
 *     MiCreateHardwareEnclave
 *     MiInjectThreadForHotPatch
 *     MiLogHotPatchRundown
 *     MiProcessDereferenceList
 *     MiQueryProcessActivePatches
 *     MiQueuePageAccessLog
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiWakeModifiedPageWriter
 *     NtDebugActiveProcess
 *     NtFlushKey
 *     NtQueryInformationProcess
 *     NtQueryInformationThread
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     ObDuplicateObject
 *     ObHandleRevocationBlockAddObject
 *     ObpCallPreOperationCallbacks
 *     ObReferenceProcessHandleTable
 *     PdcPortSendMessageSynchronously
 *     PfFbBufferListFlushStandby
 *     PfFbLogEntryReserve
 *     PfpPrefetchSharedStart
 *     PfpReturnAccessBuffer
 *     PfpRpControlRequestPerform
 *     PfpRpFileKeyUpdate
 *     PfSnActivateTrace
 *     PfSnActiveTraceGetNext
 *     PfSnBeginTrace
 *     PfSnGetFileInformation
 *     PfSnPowerBoost
 *     PfSnPrefetchScenario
 *     PfSnPrefetchSections
 *     PfSnPrefetchSectionsCleanup
 *     PfSnReferenceProcessTrace
 *     PfSnStartTraceTimer
 *     PfSnTraceTimerRoutine
 *     PoEnergyContextStart
 *     PsAcquireProcessExitSynchronization
 *     PsCheckProcessFileSigningLevel
 *     PsGetThreadExitStatus
 *     PsMultiResumeProcess
 *     PspAllocateProcess
 *     PspApplyWorkingSetLimitsToProcess
 *     PspAssignProcessToJob
 *     PspCreatePicoThread
 *     PspCreateThread
 *     PspGetJobAssignmentDisposition
 *     PspInheritSyscallProvider
 *     PspIoRateEntryIoControlReference
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspQueryProcessInterferenceCountCallback
 *     PspSyscallProviderOptIn
 *     PspTerminateAllThreads
 *     PspTimerDelayWorkerRoutine
 *     PspWritePebAffinityInfo
 *     PspWriteTebIdealProcessor
 *     PspWriteTebImpersonationInfo
 *     PsQueryProcessCommandLine
 *     PsQueryProcessExceptionFlags
 *     PsQuerySectionSignatureInformation
 *     PsReferenceProcessFilePointer
 *     PsSuspendProcess
 *     PsSuspendThread
 *     SmcCacheAdd
 *     SmcCacheReference
 *     SmcStoreResize
 *     SmKmStoreAdd
 *     SmKmStoreReference
 *     vDbgPrintExWithPrefixInternal
 *     VmpLockMemoryForPin
 * Callees:
 *     ExfAcquireRundownProtection
 */

BOOLEAN __stdcall ExAcquireRundownProtection_0(PEX_RUNDOWN_REF RunRef)
{
  unsigned __int64 v1; // rtt

  _m_prefetchw(RunRef);
  v1 = RunRef->Count & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v1 == _InterlockedCompareExchange64((volatile signed __int64 *)RunRef, v1 + 2, v1) )
  {
    return 1;
  }
  else
  {
    return ExfAcquireRundownProtection(RunRef);
  }
}
