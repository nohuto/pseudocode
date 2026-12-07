/*
 * XREFs of ExReleasePushLockEx
 * Callers:
 *     CcAllocateInitializeBcb
 *     CcAsyncReadWorker
 *     CcAsyncReadWorkerThread
 *     CcCompleteAsyncReadWorker
 *     CcGetNumberOfMappedPages
 *     CcGetVacbMiss
 *     CcGetVirtualAddress
 *     CcGetVirtualAddressIfMapped
 *     CcPostWorkQueueAsyncRead
 *     CcReleaseBcbLockAndVacbLock
 *     CcShouldSpinAsyncReadWorkerThread
 *     CcUnpinFileDataEx
 *     EtwpAddGuidEntry
 *     EtwpAddRegEntryToGroup
 *     EtwpBufferingModeFlush
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpDeleteRegistrationObject
 *     EtwpDeleteSessionDemuxObject
 *     EtwpDemuxPrivateTraceHandle
 *     EtwpEnableGuid
 *     EtwpFreeGuidEntry
 *     EtwpFreeLoggerContext
 *     EtwpGetPrivateSessionTraceHandle
 *     EtwpGetTraceGroupInfo
 *     EtwpGetTraceGuidInfo
 *     EtwpInitializeSiloState
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     EtwpQueueNotification
 *     EtwpRealtimeConnect
 *     EtwpRealtimeDisconnectConsumer
 *     EtwpRealtimeUpdateConsumers
 *     EtwpReceiveNotification
 *     EtwpRegisterKMProvider
 *     EtwpRegisterPrivateSession
 *     EtwpRegisterUMProvider
 *     EtwpRundownNotifications
 *     EtwpStopLoggerInstance
 *     EtwpTracingProvEnableCallback
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpTrackProviderBinary
 *     EtwpUnlockBufferList
 *     EtwUnregister
 *     ExpGetNextCallback
 *     ExpUnlockCallbackListExclusive
 *     ExpWatchProductTypeWork
 *     ExReleaseAutoExpandPushLockExclusive
 *     ExShutdownSystem
 *     FsRtlInsertPerStreamContext
 *     FsRtlLookupPerStreamContextInternal
 *     FsRtlRemovePerStreamContext
 *     FsRtlTeardownPerStreamContexts
 *     IopCleanupNotifications
 *     IopProcessSetInterfaceState
 *     IopRegisterDeviceInterface
 *     IoRegisterContainerNotification
 *     IoUnregisterContainerNotification
 *     NtCreatePrivateNamespace
 *     NtMakePermanentObject
 *     NtOpenPrivateNamespace
 *     NtQuerySymbolicLinkObject
 *     NtTraceEvent
 *     ObCheckActiveHandles
 *     ObCreateObjectTypeEx
 *     ObDestroyHandleRevocationBlock
 *     ObHandleRevocationBlockAddObject
 *     ObInsertObjectEx
 *     ObMakeTemporaryObject
 *     ObOpenObjectByNameEx
 *     ObpCallPreOperationCallbacks
 *     ObpCloseHandle
 *     ObpCreateTypeArray
 *     ObpDecrementHandleCount
 *     ObpDeleteNameCheck
 *     ObpFreeObject
 *     ObpHandleRevocationBlockRemoveInsertedObject
 *     ObpIncrementHandleCountEx
 *     ObpInsertCallbackByAltitude
 *     ObpLookupObjectName
 *     ObpMarkDirectoryObjectsTemporary
 *     ObpRegisterPrivateNamespace
 *     ObpRemoveNamespaceFromTable
 *     ObpSetObjectAuditInfo
 *     ObpUnlockDirectory
 *     ObRegisterCallbacks
 *     ObRevokeHandles
 *     ObSetSecurityDescriptorInfo
 *     ObShutdownSystem
 *     ObUnRegisterCallbacks
 *     PiControlGetDeviceInterfaceEnabled
 *     PiDmListAddList
 *     PiDmListAddObject
 *     PiDmListEnumObjectsWithCallback
 *     PiDmListRemoveList
 *     PiDmListRemoveObject
 *     PiDmObjectGetAggregatedBooleanPropertyData
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectIsEnumerable
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiDqDispatch
 *     PiDqIrpQueryCreate
 *     PiDqIrpQueryGetResult
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqObjectManagerServiceActionQueue
 *     PiDqQueryApplyObjectEvent
 *     PiDqQuerySerializeActionQueue
 *     PiDqQueryUnlock
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlObjectEventWorker
 *     PnpCancelDeviceActionRequest
 *     PnpDeviceActionWorker
 *     PopFxDestroyDirectedDripsCandidateDeviceList
 *     PopFxDestroyDripsBlockingDeviceList
 *     PopReleaseAwaymodeLock
 *     PopReleaseRwLock
 *     PopReleaseUmpoPushLock
 *     PopUmpoProcessMessage
 *     PsRegisterAltSystemCallHandler
 *     SeDefaultObjectMethod
 *     SendCaptureStateNotificationsWorker
 *     WdipSemActivateInstance
 *     WdipSemAllocatePool
 *     WdipSemDeleteTransitionalInstance
 *     WdipSemDisableContextProvider
 *     WdipSemDisableScenario
 *     WdipSemEnableContextProvider
 *     WdipSemEnableScenario
 *     WdipSemInitialize
 *     WdipSemMarkInstanceForDeletion
 *     WdipSemMarkNextTimedOutInstanceForDeletion
 *     WdipSemReserveInstanceTableEntry
 *     WdipSemSqmLogInflightLimitExceededDataPoints
 *     WdipSemUpdate
 *     WdipSemUpdateFrequentScenarioTable
 *     WdipTimeoutCheckRoutine
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeBugCheckEx
 */

void __fastcall ExReleasePushLockEx(_QWORD *BugCheckParameter2, ULONG_PTR BugCheckParameter1)
{
  char v2; // di
  signed __int64 v4; // rax
  signed __int64 v5; // rdx

  v2 = BugCheckParameter1;
  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  _m_prefetchw(BugCheckParameter2);
  v4 = *BugCheckParameter2;
  v5 = *BugCheckParameter2 - 16LL;
  if ( (*BugCheckParameter2 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v5 = 0LL;
  }
  if ( (v4 & 2) != 0 || v4 != _InterlockedCompareExchange64(BugCheckParameter2, v5, v4) )
  {
    ExfReleasePushLock(BugCheckParameter2);
  }
  if ( (v2 & 2) == 0 )
  {
    KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  }
}
