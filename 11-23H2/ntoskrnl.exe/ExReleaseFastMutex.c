/*
 * XREFs of ExReleaseFastMutex
 * Callers:
 *     CcAcquireByteRangeForWrite
 *     CcDeleteMbcb
 *     CcGetDirtyPagesHelper
 *     CcGetFlushedValidData
 *     CcGetLsnForFileObject
 *     CcGetVacbMiss
 *     CcPinFileData
 *     CcPrepareMdlWrite
 *     CcReleaseBcbLockAndVacbLock
 *     CcRepinBcb
 *     CcSetDirtyInMask
 *     CcUnmapInactiveViewsInternal
 *     CcUnpinFileDataEx
 *     CcWriteBehindPostProcess
 *     CcWriteBehindPreProcess
 *     CcZeroEndOfLastPage
 *     CmpAddStringToMapping
 *     CmpAddToDelayedClose
 *     CmpDelayCloseWorker
 *     CmpDelayFreeCmRm
 *     CmpDelayFreeRMWorker
 *     CmpGetMappingHiveForString
 *     CmpRemoveFromDelayedClose
 *     CmpVERemoveHiveFromSIDMappingTable
 *     DbgkClearProcessDebugObject
 *     DbgkCopyProcessDebugPort
 *     DbgkOpenProcessDebugPort
 *     DbgkpCloseObject
 *     DbgkpMarkProcessPeb
 *     DbgkpQueueMessage
 *     DbgkpSetProcessDebugObject
 *     DifExReleaseFastMutexWrapper
 *     DifKeReleaseGuardedMutexWrapper
 *     EtwpReleaseProviderTraitsReference
 *     ExpUpdateDebugInfo
 *     ExSwapinWorkerThreads
 *     FsRtlAcquireToCreateMappedSection
 *     FsRtlAddLargeMcbEntry
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlDeleteKeyFromTunnelCache
 *     FsRtlFindInTunnelCacheEx
 *     FsRtlGetNextLargeMcbEntry
 *     FsRtlInsertPerStreamContext
 *     FsRtlLookupLargeMcbEntry
 *     FsRtlLookupLastLargeMcbEntry
 *     FsRtlLookupLastLargeMcbEntryAndIndex
 *     FsRtlLookupPerStreamContextInternal
 *     FsRtlNumberOfRunsInLargeMcb
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpCancelWaitingIrp
 *     FsRtlPrivateInitializeFileLock
 *     FsRtlpWaitOnIrp
 *     FsRtlRemoveLargeMcbEntry
 *     FsRtlRemovePerStreamContext
 *     FsRtlResetLargeMcb
 *     FsRtlSplitLargeMcb
 *     FsRtlTeardownPerStreamContexts
 *     FsRtlTruncateLargeMcb
 *     HalpAcpiGetAllTables
 *     HalpAcpiGetFacsMapping
 *     HalpAcpiGetTable
 *     HalpIrtAllocateDeviceAperture
 *     HalpIrtAllocateIndex
 *     HalpIrtExtendApertureRange
 *     HalpIrtExtendRemappingRange
 *     HalpIrtFreeIndex
 *     HalpIrtReleaseDeviceAperture
 *     IoGetDeviceProperty
 *     IopCleanupFileObjectIosbRange
 *     IopDestroyDeviceNode
 *     IopLegacyResourceAllocation
 *     IopReleaseResources
 *     IopSetFileObjectIosbRange
 *     IoRegisterPlugPlayNotification
 *     KeRegisterProcessorChangeCallback
 *     KeSynchronizeWithDynamicProcessors
 *     KiOpPatchCode
 *     NtDebugContinue
 *     NtSetInformationDebugObject
 *     NtWaitForDebugEvent
 *     PfGetCompletedTrace
 *     PfSnEndTrace
 *     PfSnGetCompletedTrace
 *     PfSnTracingStateExWorkerRoutine
 *     PfTCleanup
 *     PfTInitialize
 *     PfTStart
 *     PfTTraceListAdd
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqObjectManagerHandleObjectEvent
 *     PiDqObjectManagerMakeInconsistent
 *     PiDqObjectManagerServiceActionQueue
 *     PiDqObjectManagerUnregisterQuery
 *     PipKsrNotifyDrivers
 *     PipProcessRebuildPowerRelationsQueue
 *     PiQueryResourceRequirements
 *     PiRegisterKernelSoftRestartNotification
 *     PiUEventBroadcastEventWorker
 *     PiUEventDereferenceEventEntry
 *     PiUEventFreeClientRegistrationContext
 *     PiUEventHandleGetEvent
 *     PiUEventHandleRegistration
 *     PiUEventHandleUnregisterClient
 *     PiUEventHandleVetoEvent
 *     PiUEventNotifyClient
 *     PiUEventNotifyClientPendingEvent
 *     PiUEventNotifyDeviceInstanceChange
 *     PiUEventNotifyDeviceInstancePropertyChange
 *     PiUEventNotifyDeviceInterfaceChange
 *     PiUEventNotifyTargetDeviceChange
 *     PiUEventNotifyUserMode
 *     PiUEventProcessEventWorker
 *     PiUEventQueueBroadcastEventEntry
 *     PiUEventReferenceEventEntry
 *     PiUpdateDeviceResourceLists
 *     PnpBuildCmResourceLists
 *     PnpBusTypeGuidGet
 *     PnpBusTypeGuidGetIndex
 *     PnpCleanupDeviceRegistryValues
 *     PnpDeferNotification
 *     PnpDeviceEventWorker
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpDisableUserModeNotifications
 *     PnpFreeDeviceInstancePath
 *     PnpGetResourceRequirementsForAssignTable
 *     PnpInsertEventInQueue
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyHwProfileChange
 *     PnpNotifyTargetDeviceChange
 *     PnpOrphanNotification
 *     PnpProcessAssignResources
 *     PnpProcessDeferredRegistrations
 *     PnpProfileUpdateHardwareProfile
 *     PnpRemoveEventFromQueue
 *     PnpRestartDeviceNode
 *     PnpUnregisterPlugPlayNotification
 *     PoDisableSleepStates
 *     PopCallPowerSettingCallback
 *     PopCreateDynamicIrpWorker
 *     PopDiagTraceControlCallback
 *     PopDispatchNotificationsToList
 *     PopDispatchPowerSettingCallbacks
 *     PopFlushVolumes
 *     PopFlushVolumeWorker
 *     PopFreeSessionState
 *     PopGetPowerSettingValue
 *     PopGetSettingNotificationName
 *     PopGetSettingValue
 *     PopGracefulShutdown
 *     PopInitilizeAcDcSettings
 *     PopIrpWorker
 *     PopIrpWorkerControl
 *     PopLogDisabledSleepReason
 *     PopQueryPowerSettingUlong
 *     PopRequestShutdownWait
 *     PopRunMaximumIrpWorkers
 *     PopRunNormalIrpWorkers
 *     PopSetPowerSettingValue
 *     PoQueueShutdownWorkItem
 *     PoReenableSleepStates
 *     PoRegisterPowerSettingCallback
 *     PoRunDownDeviceObject
 *     PoUnregisterPowerSettingCallback
 *     PoVolumeDevice
 *     PpProfileCancelHardwareProfileTransition
 *     PpProfileCancelTransitioningDock
 *     PpProfileCommitTransitioningDock
 *     PpProfileIncludeInHardwareProfileTransition
 *     PpProfileMarkAllTransitioningDocksEjected
 *     PpProfileQueryHardwareProfileChange
 *     RawCheckForDeleteVolume
 *     RawCleanup
 *     RawClose
 *     RawCompletionRoutine
 *     RawCreate
 *     RawDispatch
 *     RawInitiateDeleteVolume
 *     RawMountVolume
 *     RawReadWriteDeviceControl
 *     RawScanDeletedList
 *     RawUserFsCtrl
 *     RawVerifyVolume
 *     RtlpTraceDatabaseReleaseLock
 *     WheaCrashDumpInitializationComplete
 *     WheapCreateLiveDumpFromPreviousSession
 *     WheapReportDeferredLiveDumps
 *     WheapSaveRecordForLiveDump
 * Callees:
 *     ExpReleaseFastMutexContended
 *     KeAbPostRelease
 *     KiRemoveSystemWorkPriorityKick
 */

void __stdcall ExReleaseFastMutex(PFAST_MUTEX FastMutex)
{
  unsigned __int64 OldIrql_low; // rdi
  signed __int32 v3; // eax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v7; // eax
  bool v8; // zf

  OldIrql_low = LOBYTE(FastMutex->OldIrql);
  FastMutex->Owner = 0LL;
  v3 = _InterlockedCompareExchange(&FastMutex->Count, 1, 0);
  if ( v3 )
  {
    ExpReleaseFastMutexContended(&FastMutex->Count, v3);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)OldIrql_low <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v7 = ~(unsigned __int16)(-1LL << ((unsigned __int8)OldIrql_low + 1));
      v8 = (v7 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v7;
      if ( v8 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql_low);
  KeAbPostRelease((ULONG_PTR)FastMutex);
}
