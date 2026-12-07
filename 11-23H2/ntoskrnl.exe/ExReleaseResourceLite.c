/*
 * XREFs of ExReleaseResourceLite
 * Callers:
 *     _CmGetDeviceSoftwareKey
 *     _PnpCtxCloseMachine
 *     AdtpBuildAccessesString
 *     AlpcpExposeTokenAttribute
 *     CmpAccountForLogReservation
 *     CmpCleanupTransactionState
 *     CmpDoParseKey
 *     CmpStartRMLog
 *     CmpStopRMLog
 *     CmpTransWriteLog
 *     CmpUnlockRegistry
 *     DifExReleaseResourceAndLeaveCriticalRegionWrapper
 *     DifExReleaseResourceLiteWrapper
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbReleaseDatabaseNodeBaseKey
 *     DrvDbSetDriverDatabaseMappedProperty
 *     EtwpGetSidExtendedHeaderItem
 *     ExpGetSystemFirmwareTableInformation
 *     ExpPrmInitialization
 *     ExpQuerySingleModuleInformation
 *     ExpQuerySystemInformation
 *     ExpReadLeapSecondData
 *     ExpRefreshSystemTime
 *     ExpRegisterFirmwareTableInformationHandler
 *     ExpSetTimeZoneInformation
 *     ExpTimeZoneInitSiloState
 *     ExReleaseResourceAndLeavePriorityRegion
 *     ExReleaseTimeRefreshLock
 *     ExTraceTimerResolution
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlCopyRead
 *     FsRtlCopyWrite
 *     FsRtlMdlReadDev
 *     FsRtlpDedupChangeEventsControlCallbackV2
 *     FsRtlpDedupChangeRegisterVolume
 *     FsRtlpDedupChangeUnregisterVolume
 *     FsRtlpHeatRegisterVolume
 *     FsRtlpHeatUnregisterVolume
 *     FsRtlPrepareMdlWriteDev
 *     FsRtlpTieringHeatEventsControlCallbackV2
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 *     FsRtlReleaseFileForModWrite
 *     IoCaptureLiveDump
 *     IoConfigureCrashDump
 *     IoCreateDriver
 *     IoDuplicateDependency
 *     IoEnumerateRegisteredFiltersList
 *     IoFillTriageDumpBuffer
 *     IoGetDeviceInterfaceAlias
 *     IoInitializeCrashDump
 *     IoOpenDeviceInterfaceRegistryKey
 *     IoOpenDeviceRegistryKey
 *     IopBootLog
 *     IopBootLogToFile
 *     IopCopyBootLogRegistryToFile
 *     IopCreateSecurityCheck
 *     IopDoDeferredSetInterfaceState
 *     IopGetDeviceInterfaces
 *     IopGetRootDevices
 *     IopGetSetSecurityObject
 *     IopInitCrashDumpRegCallback
 *     IopInitializeBootLogging
 *     IopInvalidateVolumesForDevice
 *     IopLoadDriver
 *     IopMountVolume
 *     IopParseDevice
 *     IopRegisterDeviceInterface
 *     IopReleaseDeviceResources
 *     IopSetDeviceSecurityDescriptor
 *     IopSortRelationListForRemove
 *     IopWriteAllocatedResourcesToRegistry
 *     IoRegisterFileSystem
 *     IoRegisterFsRegistrationChangeMountAware
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     IoReserveDependency
 *     IoSetDependency
 *     IoSetDeviceInterfaceState
 *     IoUnregisterFileSystem
 *     IoUnregisterFsRegistrationChange
 *     IoUpdateDumpPhysicalRanges
 *     KeCapturePersistentThreadState
 *     LdrpKrnGetDataTableEntry
 *     MiCancelPhase0Locking
 *     MiDeleteBootRange
 *     MiInitializeDriverImages
 *     MiLogPinDriverAddress
 *     MiLookupDataTableEntry
 *     MiProcessLoaderEntry
 *     MiRememberUnloadedDriver
 *     MiUnlockBootPageSections
 *     MiWriteProtectSystemImages
 *     MmChangeImageProtection
 *     MmEnumerateSystemImages
 *     MmFreeBootDriverInitializationCode
 *     MmGetSectionRange
 *     MmIsDriverVerifyingByAddress
 *     MmLockPagableDataSection
 *     MmLockRegistryRecoverySections
 *     MmVerifyCallbackFunctionCheckFlags
 *     NtAdjustGroupsToken
 *     NtAdjustPrivilegesToken
 *     NtCreateLowBoxToken
 *     NtCreateTimer
 *     NtDuplicateToken
 *     NtFlushInstallUILanguage
 *     NtGetMUIRegistryInfo
 *     NtMapCMFModule
 *     NtQueryInformationToken
 *     NtQuerySecurityAttributesToken
 *     NtSetInformationJobObject
 *     NtSetInformationThread
 *     NtSetInformationToken
 *     NtSetSystemInformation
 *     NtSetSystemTime
 *     NtSetTimerResolution
 *     ObpCreateHandle
 *     PfSnCheckActionsNeeded
 *     PfSnPrefetchCacheEntryUpdate
 *     PiCMCreateDevice
 *     PiCMDeleteDevice
 *     PiCMGenerateDeviceInstance
 *     PiCMUnregisterDeviceInterface
 *     PiCreateDeviceInstanceKey
 *     PiDcHandleCustomDeviceEvent
 *     PiDmAddCacheReferenceForObject
 *     PiDmaGuardQueueFlush
 *     PiDmaGuardQueueRemoveEntry
 *     PiDmEnumObjectsWithCallback
 *     PiDmGetObject
 *     PiDmGetObjectCount
 *     PiDmListAddObjectWorker
 *     PiDmListRemoveObjectWorker
 *     PiDmRemoveCacheReferenceForObject
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqObjectManagerServiceActionQueue
 *     PiDrvDbLoadNode
 *     PiDrvDbUnloadNode
 *     PiDrvDbUnloadNodeWaitWorkerCallback
 *     PiDrvDbUnloadNodeWorkerCallback
 *     PiGetDeviceRegistryProperty
 *     PiGetRelatedDevice
 *     PiInitializeDevice
 *     PipDgqInsertEntry
 *     PipEnumerateCompleted
 *     PipGenerateContainerID
 *     PipKsrNotifyDrivers
 *     PipMakeGloballyUniqueId
 *     PipNotifyDeviceDependencyList
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlEndOperation
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlGetCurrentOperation
 *     PiPnpRtlObjectEventWorker
 *     PiPnpRtlSetDeviceRegProperty
 *     PiPnpRtlSetObjectProperty
 *     PipProcessRebuildPowerRelationsQueue
 *     PipProcessStartPhase3
 *     PipResetDevices
 *     PiProcessNewDeviceNode
 *     PiQueryAndAllocateBootResources
 *     PiQueryPowerDependencyRelations
 *     PiQueryResourceRequirements
 *     PiSwCompleteCreate
 *     PiSwFreePdoAssociationsList
 *     PiSwIrpCancelStartCreate
 *     PiSwIrpCleanup
 *     PiSwIrpGetLifetime
 *     PiSwIrpInterfacePropertySet
 *     PiSwIrpInterfaceRegister
 *     PiSwIrpInterfaceSetState
 *     PiSwIrpPropertySet
 *     PiSwIrpSetLifetime
 *     PiSwIrpStartCreateWorker
 *     PiSwPdoPnPDispatch
 *     PiSwProcessParentRemoveIrp
 *     PiSwProcessParentStartIrp
 *     PiSwStopDestroy
 *     PiUpdateDevicePanel
 *     PnpChainDereferenceComplete
 *     PnpCheckForActiveDependencies
 *     PnpDelayedRemoveWorker
 *     PnpDeleteAllDependencyRelations
 *     PnpDeleteDeviceInterfaces
 *     PnpDisableDeviceInterfaces
 *     PnpDriverLoadingFailed
 *     PnpGetDeviceDependencyList
 *     PnpGetDeviceInstanceRegistryValue
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyHwProfileChange
 *     PnpNotifyTargetDeviceChange
 *     PnpNotifyTargetDeviceChangeNotifyEntry
 *     PnpProcessDependencyRelations
 *     PnpQueuePendingSurpriseRemoval
 *     PnpReleaseDependencyRelationsLock
 *     PnpRequestDeviceRemoval
 *     PnpShutdownDevices
 *     PnpStartedDeviceNodeDependencyCheck
 *     PnpSurpriseRemoveLockedDeviceNode
 *     PnpUnlinkDeviceRemovalRelations
 *     PnpUnregisterPlugPlayNotification
 *     PopDripsWatchdogCallbackWorker
 *     PopDripsWatchdogDiagnosticWorker
 *     PopDripsWatchdogStartWatchdog
 *     PopDripsWatchdogStopWatchdog
 *     PopPolicyTimeChange
 *     PopPowerAggregatorEngageModernStandby
 *     PopReleaseAdaptiveLock
 *     PopReleasePolicyLock
 *     PpCheckInDriverDatabase
 *     PpDevCfgProcessDevices
 *     PpDeviceRegistration
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     PpReleaseBootDDB
 *     PspApplyWorkingSetLimitsToProcess
 *     PspChargeJobWakeCounter
 *     PspFreezeJobTree
 *     PspGetMemoryPartitionFromJobList
 *     PspInsertThread
 *     PspLockRootJobExclusive
 *     PspLockRootJobShared
 *     PspSetBackgroundJobTree
 *     PspSetEnergyTrackingStateJobTree
 *     PspSetIoPriorityLimitJobTree
 *     PspSetJobMemoryPartition
 *     PspSetPagePriorityLimitJobTree
 *     PspSetProcessAffinitySafe
 *     PspSetProcessPriorityClass
 *     PspSetProcessTimerResolutionPolicy
 *     PspSetQuotaLimits
 *     PspUnlockJob
 *     PspUnlockJobChain
 *     PspUnlockJobConditionally
 *     PspUnlockJobsAndProcessExclusive
 *     PspValidateJobAffinityState
 *     PsSwapProcessWorkingSet
 *     RtlpAllocateHeap
 *     RtlPcToFilePath
 *     RtlpFreeHeap
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     RtlpSetupExtendedBlock
 *     RtlZeroHeap
 *     SeAccessCheckByType
 *     SeExamineGlobalSacl
 *     SeExchangePrimaryToken
 *     SeGetTokenControlInformation
 *     SeIsTokenAssignableToProcess
 *     SeMarkLogonSessionForTerminationNotificationEx
 *     SeMaximumAuditMaskFromGlobalSacl
 *     SepAccessCheckAndAuditAlarm
 *     SepAddTokenLogonSession
 *     SepBlockAccessForLogonSession
 *     SepCanTokenMatchAllPackageSid
 *     SepCreateLogonSessionTrack
 *     SepDeleteLogonSessionTrack
 *     SepDeleteUnreferencedLogonSessionsInSilo
 *     SepDeReferenceLogonSession
 *     SepDesktopAppxSubProcessToken
 *     SepDuplicateToken
 *     SepExamineGlobalSaclEx
 *     SepFilterCheck
 *     SepFilterToken
 *     SepGetLogonSessionAccountInfo
 *     SepGetProcUniqueLuidAndIndexFromTokenEx
 *     SepIdAssignableAsGroup
 *     SepInternalSetSecurityAttributesToken
 *     SepMakeLogonSessionsSiblings
 *     SepQueueWorkItem
 *     SepReferenceLogonSessionSilo
 *     SepReleaseOrderedReadLocks
 *     SepRemoveTokenLogonSession
 *     SepRmCallLsa
 *     SepRmCommandServerThread
 *     SepRmGlobalSaclFind
 *     SepRmGlobalSaclSetWrkr
 *     SepSetServerSiloToken
 *     SepTrustLevelCheck
 *     SepUpdateLogonSessionTrack
 *     SepValidOwnerSubjectContext
 *     SeQueryInformationToken
 *     SeQuerySecurityAttributesToken
 *     SeQueryServerSiloToken
 *     SeQuerySessionIdToken
 *     SeQuerySessionIdTokenEx
 *     SeQueryUserSidToken
 *     SeSecurityAttributePresent
 *     SeSetMandatoryPolicyToken
 *     SeSetPrivateNameSpaceToken
 *     SeSetSecurityAttributesTokenEx
 *     SeSetSessionIdToken
 *     SeSetSessionIdTokenWithLinked
 *     SeSetVirtualizationToken
 *     SeTokenGetNoChildProcessRestricted
 *     SeTokenGetRedirectionTrustPolicy
 *     SeTokenIsNoChildProcessRestrictionEnforced
 *     SeTokenSetNoChildProcessRestricted
 *     SeTokenSetRedirectionTrustPolicy
 *     SeUnlockSubjectContext
 *     TtmCleanupCurrentSession
 *     TtmiCloseEventQueue
 *     TtmInitCurrentSession
 *     TtmiResetInactivityTimer
 *     TtmiRetrieveEventFromQueue
 *     TtmiSessionsRundown
 *     TtmiWriteEventToSingleQueue
 *     TtmNotifyConsoleUserPresent
 *     TtmNotifyDeviceArrival
 *     TtmNotifyDeviceDeparture
 *     TtmNotifyDeviceInput
 *     TtmNotifyLowPowerStateExited
 *     TtmNotifySessionDisplayBurst
 *     TtmNotifySessionDisplayRequiredChange
 *     TtmNotifySessionPowerRequestDeleted
 *     TtmNotifySessionPowerStateChange
 *     TtmNotifySessionTerminalInput
 *     TtmpAcquireSessionById
 *     TtmpAcquireSessionFromTerminalHandle
 *     TtmpCloseTerminalHandle
 *     TtmpDeleteQueue
 *     TtmpDispatchAssignDevice
 *     TtmpDispatchCreateEventQueue
 *     TtmpDispatchCreateTerminal
 *     TtmpDispatchEvacuateDevices
 *     TtmpDispatchOpenTerminal
 *     TtmpDispatchSetDefaultDeviceAssignment
 *     TtmpDispatchSetDisplayPowerRequest
 *     TtmpDispatchSetDisplayState
 *     TtmpDispatchSetDisplayTimeouts
 *     TtmpDispatchSetInputWakeCapability
 *     TtmpInitiateModernStandbyTransition
 *     TtmpInsertPowerRequestToSession
 *     TtmpScheduledEvaluationWorker
 *     TtmpSessionPowerControl
 *     TtmpSessionWorker
 *     TtmpStartCallout
 *     TtmpTerminal0PowerSettingCallback
 *     TtmpUpdatePowerRequestAttribute
 *     TtmpWnfInactivityTimeoutCallback
 *     TtmSessionMonitorControl
 *     VfDriverApplyDifVerification
 *     VfDriverEnableVerifier
 *     VfDriverEnableVerifierForAll
 *     VfDriverRemoveAllDifVerification
 *     VfDriverRemoveDifVerification
 *     VslRegisterBootDrivers
 *     WmipFindSMBiosStructure
 *     WmipGetSMBiosEventlog
 *     WmipGetSMBiosTableData
 *     WmipGetSysIds
 *     WmipReleaseSmbiosLockShared
 * Callees:
 *     ExpFastResourceLegacyRelease
 *     ExpReleaseResourceExclusiveForThreadLite
 *     ExpReleaseResourceSharedForThreadLite
 *     KeBugCheckEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 */

void __stdcall ExReleaseResourceLite(PERESOURCE Resource)
{
  __int64 v1; // r8
  __int64 Flag; // rdx
  __int16 v4; // ax
  unsigned __int8 v5; // al
  struct _KTHREAD *v6; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // rcx
  ULONG_PTR v9; // rsi
  KSPIN_LOCK *p_SpinLock; // r9
  unsigned __int8 v11; // r8
  _DWORD *SchedulerAssist; // r11
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  struct _KTHREAD *v15; // r8
  USHORT v16; // cx
  _QWORD v17[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-18h]

  Flag = Resource->Flag;
  v4 = Resource->Flag & 0x41;
  if ( !FeatureFastResource2 )
  {
    if ( v4 != 1 )
    {
      if ( (Flag & 1) == 0 )
      {
        goto LABEL_17;
      }
      CurrentIrql = KeGetCurrentIrql();
      CurrentThread = KeGetCurrentThread();
      if ( CurrentIrql > 2u )
      {
        KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
      }
      if ( CurrentIrql || (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->WaitBlock[3].SpareLong )
      {
        goto LABEL_9;
      }
LABEL_38:
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
LABEL_36:
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( v4 == 1 )
  {
    goto LABEL_36;
  }
  if ( (Flag & 1) == 0 )
  {
    goto LABEL_17;
  }
  v5 = KeGetCurrentIrql();
  v6 = KeGetCurrentThread();
  if ( v5 > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, v5, 2uLL, 0LL);
  }
  if ( !v5 && (v6->MiscFlags & 0x400) == 0 && !v6->WaitBlock[3].SpareLong )
  {
    goto LABEL_38;
  }
  if ( (Flag & 1) != 0 )
  {
LABEL_9:
    ExpFastResourceLegacyRelease(Resource, Flag, v1);
    return;
  }
LABEL_17:
  v9 = (ULONG_PTR)KeGetCurrentThread();
  p_SpinLock = &Resource->SpinLock;
  v18 = 0LL;
  v17[1] = &Resource->SpinLock;
  v17[0] = 0LL;
  v11 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v11 <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v11 == 2 )
    {
      LODWORD(v13) = 4;
    }
    else
    {
      v13 = (-1LL << (v11 + 1)) & 4;
    }
    SchedulerAssist[5] |= v13;
  }
  LOBYTE(v18) = v11;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v17, (volatile __int64 *)&Resource->SpinLock);
  }
  else
  {
    v14 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)p_SpinLock, (__int64)v17);
    if ( v14 )
    {
      KxWaitForLockOwnerShip((__int64)v17, v14);
    }
  }
  v15 = KeGetCurrentThread();
  v16 = Resource->Flag;
  if ( ((v16 & 1) != 0 || ExpResourceEnforceOwnerTransfer) && (v9 & 3) != 3 && (struct _KTHREAD *)v9 != v15 )
  {
    KeBugCheckEx(0x16Eu, (ULONG_PTR)Resource, (ULONG_PTR)v15, v9, 0LL);
  }
  if ( (v16 & 0x80u) == 0 )
  {
    ExpReleaseResourceSharedForThreadLite((ULONG_PTR)Resource, v9, (unsigned __int64)v17, (__int64)p_SpinLock);
  }
  else
  {
    ExpReleaseResourceExclusiveForThreadLite((ULONG_PTR)Resource, v9, (__int64)v17, (__int64)p_SpinLock);
  }
}
