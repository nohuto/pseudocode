/*
 * XREFs of ExAcquireFastMutex
 * Callers:
 *     CcAcquireBcbLockAndVacbLock
 *     CcAcquireByteRangeForWrite
 *     CcDeleteMbcb
 *     CcGetDirtyPagesHelper
 *     CcGetFlushedValidData
 *     CcGetLsnForFileObject
 *     CcGetVacbMiss
 *     CcPinFileData
 *     CcPrepareMdlWrite
 *     CcRepinBcb
 *     CcSetDirtyInMask
 *     CcUnmapInactiveViewsInternal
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
 *     DifExAcquireFastMutexWrapper
 *     DifKeAcquireGuardedMutexWrapper
 *     EtwpReleaseProviderTraitsReference
 *     EtwpSetProviderTraitsCommon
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
 *     RtlpTraceDatabaseAcquireLock
 *     WheaCrashDumpInitializationComplete
 *     WheapCreateLiveDumpFromPreviousSession
 *     WheapReportDeferredLiveDumps
 *     WheapSaveRecordForLiveDump
 * Callees:
 *     ExpAcquireFastMutexContended
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

void __stdcall ExAcquireFastMutex(PFAST_MUTEX FastMutex)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v2; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v5; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  unsigned __int8 CurrentIrql; // si
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  unsigned int v12; // [rsp+30h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  v2 = 0LL;
  _disable();
  AbEntrySummary = CurrentThread->AbEntrySummary;
  if ( CurrentThread->AbEntrySummary
    || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)FastMutex, (__int64)CurrentThread)) != 0 )
  {
    _BitScanForward(&v5, AbEntrySummary);
    v12 = v5;
    CurrentThread->AbEntrySummary = AbEntrySummary & ~(1 << v5);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v10 = *SchedulerAssist;
      do
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
      }
      while ( v11 != v10 );
      if ( (v10 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v2 = (__int64)(&CurrentThread[1].Process + 12 * v12);
    if ( (unsigned __int64)FastMutex - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v2 + 8) = SessionId;
    *(_QWORD *)v2 = (unsigned __int64)FastMutex & 0x7FFFFFFFFFFFFFFCLL;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( !_interlockedbittestandreset(&FastMutex->Count, 0) )
  {
    ExpAcquireFastMutexContended((__int64)FastMutex, (__int64 *)v2);
  }
  if ( v2 )
  {
    *(_BYTE *)(v2 + 18) = 1;
  }
  FastMutex->Owner = KeGetCurrentThread();
  FastMutex->OldIrql = CurrentIrql;
}
