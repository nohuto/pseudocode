/*
 * XREFs of ExAcquireResourceExclusiveLite
 * Callers:
 *     _CmGetDeviceSoftwareKey
 *     _PnpCtxCloseMachine
 *     AdtpBuildAccessesString
 *     CcPinFileData
 *     CcUnpinRepinnedBcb
 *     CmpAccountForLogReservation
 *     CmpCleanupTransactionState
 *     CmpLockRegistryExclusive
 *     CmpStartRMLog
 *     CmpStopRMLog
 *     CmpTransWriteLog
 *     DifExAcquireResourceExclusiveLiteWrapper
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbReleaseDatabaseNodeBaseKey
 *     DrvDbSetDriverDatabaseMappedProperty
 *     ExAcquireTimeRefreshLock
 *     ExEnterPriorityRegionAndAcquireResourceExclusive
 *     ExpQuerySingleModuleInformation
 *     ExpQuerySystemInformation
 *     ExpRegisterFirmwareTableInformationHandler
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlCopyWrite
 *     FsRtlpDedupChangeRegisterVolume
 *     FsRtlpDedupChangeUnregisterVolume
 *     FsRtlpHeatRegisterVolume
 *     FsRtlpHeatUnregisterVolume
 *     FsRtlPrepareMdlWriteDev
 *     IoCaptureLiveDump
 *     IoConfigureCrashDump
 *     IoEnumerateRegisteredFiltersList
 *     IoGetDeviceInterfaceAlias
 *     IoInitializeCrashDump
 *     IoOpenDeviceInterfaceRegistryKey
 *     IopBootLog
 *     IopBootLogToFile
 *     IopCopyBootLogRegistryToFile
 *     IopDoDeferredSetInterfaceState
 *     IopGetDeviceInterfaces
 *     IopGetRootDevices
 *     IopGetSetSecurityObject
 *     IopInitCrashDumpRegCallback
 *     IopInitializeBootLogging
 *     IopLoadDriver
 *     IopRegisterDeviceInterface
 *     IopSetDeviceSecurityDescriptor
 *     IoRegisterFileSystem
 *     IoRegisterFsRegistrationChangeMountAware
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     IoSetDeviceInterfaceState
 *     IoShutdownSystem
 *     IoUnregisterFileSystem
 *     IoUnregisterFsRegistrationChange
 *     IoUpdateDumpPhysicalRanges
 *     MiCancelPhase0Locking
 *     MiInitializeDriverImages
 *     MiProcessLoaderEntry
 *     MiRememberUnloadedDriver
 *     MiUnlockBootPageSections
 *     MiWriteProtectSystemImages
 *     MmChangeImageProtection
 *     MmFreeBootDriverInitializationCode
 *     MmLockPagableDataSection
 *     NtAdjustGroupsToken
 *     NtAdjustPrivilegesToken
 *     NtCreateLowBoxToken
 *     NtCreateTimer
 *     NtFlushInstallUILanguage
 *     NtGetMUIRegistryInfo
 *     NtMapCMFModule
 *     NtSetInformationJobObject
 *     NtSetInformationToken
 *     PfSnCheckActionsNeeded
 *     PfSnPrefetchCacheEntryUpdate
 *     PiCMCreateDevice
 *     PiCMDeleteDevice
 *     PiCMGenerateDeviceInstance
 *     PiCMUnregisterDeviceInterface
 *     PiDcHandleCustomDeviceEvent
 *     PiDmAddCacheReferenceForObject
 *     PiDmaGuardQueueFlush
 *     PiDmaGuardQueueRemoveEntry
 *     PiDmListAddObjectWorker
 *     PiDmListRemoveObjectWorker
 *     PiDmRemoveCacheReferenceForObject
 *     PiDqObjectManagerServiceActionQueue
 *     PiDrvDbLoadNode
 *     PiDrvDbUnloadNode
 *     PiDrvDbUnloadNodeWaitWorkerCallback
 *     PiDrvDbUnloadNodeWorkerCallback
 *     PiGetDeviceRegistryProperty
 *     PiInitializeDevice
 *     PipDgqInsertEntry
 *     PipEnumerateCompleted
 *     PipKsrNotifyDrivers
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiPnpRtlObjectEventWorker
 *     PiPnpRtlSetDeviceRegProperty
 *     PiPnpRtlSetObjectProperty
 *     PipResetDevices
 *     PiProcessNewDeviceNode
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
 *     PnpAcquireDependencyRelationsLock
 *     PnpChainDereferenceComplete
 *     PnpDelayedRemoveWorker
 *     PnpDeleteDeviceInterfaces
 *     PnpDisableDeviceInterfaces
 *     PnpGetDeviceInstanceRegistryValue
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyHwProfileChange
 *     PnpNotifyTargetDeviceChange
 *     PnpNotifyTargetDeviceChangeNotifyEntry
 *     PnpQueuePendingSurpriseRemoval
 *     PnpUnlinkDeviceRemovalRelations
 *     PnpUnregisterPlugPlayNotification
 *     PopAcquireAdaptiveLock
 *     PopAcquirePolicyLock
 *     PopDripsWatchdogCallbackWorker
 *     PopDripsWatchdogDiagnosticWorker
 *     PopDripsWatchdogStartWatchdog
 *     PopDripsWatchdogStopWatchdog
 *     PopPowerAggregatorEngageModernStandby
 *     PpCheckInDriverDatabase
 *     PpDevCfgProcessDevices
 *     PpDeviceRegistration
 *     PpDevNodeLockTree
 *     PpReleaseBootDDB
 *     PspAllocateAndQueryNotificationChannel
 *     PspApplyWorkingSetLimitsToProcess
 *     PspFreezeJobTree
 *     PspGetMemoryPartitionFromJobList
 *     PspLockJobChain
 *     PspLockJobConditionally
 *     PspLockJobExclusive
 *     PspLockJobsAndProcessExclusive
 *     PspLockRootJobExclusive
 *     PspSetBackgroundJobTree
 *     PspSetEnergyTrackingStateJobTree
 *     PspSetIoPriorityLimitJobTree
 *     PspSetJobMemoryPartition
 *     PspSetPagePriorityLimitJobTree
 *     PspSetQuotaLimits
 *     RtlpAllocateHeap
 *     RtlpFreeHeap
 *     RtlpSetupExtendedBlock
 *     RtlZeroHeap
 *     SeExchangePrimaryToken
 *     SeMarkLogonSessionForTerminationNotificationEx
 *     SepAddTokenLogonSession
 *     SepBlockAccessForLogonSession
 *     SepCreateLogonSessionTrack
 *     SepDeleteLogonSessionTrack
 *     SepDeleteUnreferencedLogonSessionsInSilo
 *     SepDeReferenceLogonSession
 *     SepDesktopAppxSubProcessToken
 *     SepInternalSetSecurityAttributesToken
 *     SepMakeLogonSessionsSiblings
 *     SepQueueWorkItem
 *     SepReferenceLogonSessionSilo
 *     SepRemoveTokenLogonSession
 *     SepRmCallLsa
 *     SepRmCommandServerThread
 *     SepRmGlobalSaclSetWrkr
 *     SepSetServerSiloToken
 *     SepUpdateLogonSessionTrack
 *     SeSetMandatoryPolicyToken
 *     SeSetPrivateNameSpaceToken
 *     SeSetSecurityAttributesTokenEx
 *     SeSetSessionIdToken
 *     SeSetVirtualizationToken
 *     SeTokenSetNoChildProcessRestricted
 *     SeTokenSetRedirectionTrustPolicy
 *     TtmCleanupCurrentSession
 *     TtmiCloseEventQueue
 *     TtmInitCurrentSession
 *     TtmiResetInactivityTimer
 *     TtmiRetrieveEventFromQueue
 *     TtmiWriteEventToSingleQueue
 *     TtmpAcquireSessionById
 *     TtmpAcquireSessionFromTerminalHandle
 *     TtmpCloseTerminalHandle
 *     TtmpDeleteQueue
 *     TtmpInitiateModernStandbyTransition
 *     TtmpScheduledEvaluationWorker
 *     TtmpSessionPowerControl
 *     TtmpSessionWorker
 *     TtmpStopCallout
 *     TtmpTerminal0PowerSettingCallback
 *     TtmpWnfInactivityTimeoutCallback
 *     WmiAcquireSmbiosLockExclusive
 * Callees:
 *     ExpAcquireResourceExclusiveLite
 *     ExpFastResourceLegacyAcquireExclusive
 *     KeBugCheckEx
 */

BOOLEAN __stdcall ExAcquireResourceExclusiveLite(PERESOURCE Resource, BOOLEAN Wait)
{
  __int64 v2; // r9
  __int64 Flag; // r8
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *CurrentThread; // rdx
  unsigned __int8 v9; // cl
  struct _KTHREAD *v10; // rdx

  Flag = Resource->Flag;
  LOBYTE(v2) = (Wait == 0) + 1;
  if ( FeatureFastResource2 )
  {
    if ( (Flag & 0x41) != 1 )
    {
      if ( (Flag & 1) == 0 )
      {
        return ExpAcquireResourceExclusiveLite((__int64)Resource, Wait, Flag, v2);
      }
      CurrentIrql = KeGetCurrentIrql();
      CurrentThread = KeGetCurrentThread();
      if ( CurrentIrql > (unsigned __int8)v2 )
      {
        KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, (unsigned __int8)v2, 0LL);
      }
      if ( CurrentIrql < 2u || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
      {
        if ( (CurrentThread->ApcState.InProgressFlags & 2) == 0 )
        {
          if ( CurrentIrql || (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->WaitBlock[3].SpareLong )
          {
            Flag = Resource->Flag;
            goto LABEL_12;
          }
LABEL_30:
          KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
        }
LABEL_29:
        KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
      }
LABEL_28:
      KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
    }
LABEL_26:
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (Flag & 0x41) == 1 )
  {
    goto LABEL_26;
  }
  Flag = (unsigned __int16)Flag;
  if ( (Flag & 1) != 0 )
  {
    v9 = KeGetCurrentIrql();
    v10 = KeGetCurrentThread();
    if ( v9 > (unsigned __int8)v2 )
    {
      KeBugCheckEx(0x1C6u, 0LL, v9, (unsigned __int8)v2, 0LL);
    }
    if ( v9 >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
    {
      goto LABEL_28;
    }
    if ( (v10->ApcState.InProgressFlags & 2) != 0 )
    {
      goto LABEL_29;
    }
    if ( !v9 && (v10->MiscFlags & 0x400) == 0 && !v10->WaitBlock[3].SpareLong )
    {
      goto LABEL_30;
    }
  }
LABEL_12:
  if ( (Flag & 1) != 0 )
  {
    return ExpFastResourceLegacyAcquireExclusive((ULONG_PTR)Resource, Wait);
  }
  return ExpAcquireResourceExclusiveLite((__int64)Resource, Wait, Flag, v2);
}
