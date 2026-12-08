/*
 * XREFs of ExAcquirePushLockSharedEx
 * Callers:
 *     ?SmFeAddInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@KKPEAU_SM_WORK_ITEM@1@PEAU_SM_IO_CONTEXT@1@K@Z
 *     ?SmFeReadInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAKPEA_K2@Z
 *     ?SmStDirectReadIssue@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAX@Z
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 *     ?SmStSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SM_STORE_SWAP_OPERATION@@@Z
 *     ?SmStTrimWsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@_K@Z
 *     ?SmStTrimWsStoreBatch@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAKPEAPEAXKKPEA_K@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     AlpcpAcceptConnectPort
 *     AlpcpCancelMessage
 *     AlpcpCreateClientPort
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSectionView
 *     AlpcpCreateSecurityContext
 *     AlpcpDisconnectPort
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpEnumerateResourcesPort
 *     AlpcpFlushMessagesPort
 *     AlpcpInvokeLogCallbacks
 *     AlpcpLocateSectionView
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcpPortQueryConnectedSidInfo
 *     AlpcpPortQueryServerInfo
 *     AlpcpPortQueryServerSessionInfo
 *     AlpcpProcessSynchronousRequest
 *     AlpcpQueryRemoteView
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReferenceAndLockTargetPortsAndCommunicationInfo
 *     AlpcpReferenceConnectedPort
 *     AlpcpReferenceMessageByWaitingThreadPort
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpReturnMessageOnInsufficientBuffer
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcReferenceBlobByHandle
 *     CcGetNumberOfMappedPages
 *     CcGetVirtualAddress
 *     CcGetVirtualAddressIfMapped
 *     CcSlowReferenceSharedCacheMapFileObject
 *     CmKeyBodyRemapToVirtualForEnum
 *     DbgkFlushErrorPort
 *     DbgkpSendErrorMessage
 *     EtwCleanupSiloState
 *     EtwpAddRegEntryToGroup
 *     EtwpCoverageSamplerQuery
 *     EtwpCovSampContextGetModule
 *     EtwpCovSampContextPruneModules
 *     EtwpFindGuidEntryByGuid
 *     EtwpGetCompressionSettings
 *     EtwpGetDisallowList
 *     EtwpGetNextGuidEntry
 *     EtwpIsGuidAllowed
 *     EtwpReferenceLoggerSecurityDescriptor
 *     ExFetchLicenseData
 *     ExGetLicenseTamperState
 *     ExpGetKernelDataProtection
 *     ExpGetNextCallback
 *     ExpGetProcessInformation
 *     ExpGetSystemPlatformBinary
 *     ExpLoadAndSortLicensingCacheDescriptors
 *     ExpSnapShotHandleTables
 *     ExpWatchProductTypeWork
 *     FsRtlLookupPerStreamContextInternal
 *     IommuProcessPageRequestQueue
 *     IopRegisterDeviceInterface
 *     KeQueryDpcWatchdogConfiguration
 *     NtAlpcDeleteSectionView
 *     NtAlpcOpenSenderProcess
 *     NtAlpcSetInformation
 *     NtDuplicateToken
 *     NtOpenProcessTokenEx
 *     NtOpenThreadTokenEx
 *     NtQueryInformationJobObject
 *     NtQueryInformationProcess
 *     NtQueryInformationThread
 *     NtQueryObject
 *     NtSetInformationJobObject
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     ObInsertObjectEx
 *     ObIsDosDeviceLocallyMapped
 *     ObLogSecurityDescriptor
 *     ObOpenObjectByNameEx
 *     ObpCallPreOperationCallbacks
 *     ObpGetShadowDirectory
 *     ObpLockChildDirectory
 *     ObpLockDirectoryShared
 *     ObpLockUnrelatedDirectoryShared
 *     ObpLookupObjectName
 *     ObpReferenceSecurityDescriptorSlow
 *     ObpSlowReferenceDeviceMap
 *     ObQueryDeviceMapInformation
 *     ObQueryNameStringMode
 *     PfCheckDeprioritizeImage
 *     PfpRpCHashDeleteEntries
 *     PfQuerySuperfetchInformation
 *     PfSnBeginAppLaunch
 *     PfSnGetPrefetchInstructions
 *     PfSnIsHostingApplication
 *     PfSnQueryPrefetcherInformation
 *     PiControlGetDeviceInterfaceEnabled
 *     PiDmListAddList
 *     PiDmListAddObject
 *     PiDmListEnumObjectsWithCallback
 *     PiDmListRemoveList
 *     PiDmListRemoveObject
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectIsEnumerable
 *     PoFxPrepareDevice
 *     PoFxStartDevicePowerManagement
 *     PoFxSystemLatencyNotify
 *     PoGetIdleTimes
 *     PoIssueCoalescingNotification
 *     PopAcquirePowerRequestPushLock
 *     PopAcquireUmpoPushLock
 *     PopBatteryDeviceState
 *     PopBatteryEtwCallback
 *     PopBatteryWorker
 *     PopCurrentPowerState
 *     PopDiagTraceFxRundown
 *     PopDirectedDripsUmMarkTestDevices
 *     PopEtGetNextEnergyTracker
 *     PopEtInternerLock
 *     PopEtProcessEnumSnapshotCallback
 *     PopFanReadFanNoiseInfo
 *     PopFanReportBootStartDevices
 *     PopFanSxEntry
 *     PopFanSxExit
 *     PopFxAcpiPrepareDevice
 *     PopFxActivateDevicesForSx
 *     PopFxDisableBasicAccountingWorker
 *     PopFxFindAcpiDeviceByUniqueId
 *     PopFxFindAndReferenceAcpiDevice
 *     PopFxIdleDevicesFromSx
 *     PopFxLowPowerEpochCallback
 *     PopFxPauseDeviceAccounting
 *     PopFxRegisterDeviceWithPep
 *     PopFxResidentTimeoutRoutine
 *     PopFxResumeDeviceAccounting
 *     PopFxStartDeviceAccounting
 *     PopFxStopDeviceAccounting
 *     PopGetEnergyCounter
 *     PopIsDetailedSleepReliabilityDiagEnabled
 *     PopPepIdleTimeoutRoutine
 *     PopPepIterateDeviceList
 *     PopPepPlatformStateRegistered
 *     PopPepWork
 *     PopProcessorInformation
 *     PopQueryPowerButtonBugcheckEnabled
 *     PopThermalDeferedTraceThermalZoneEnumeration
 *     PopThermalPollingPowerSettingCallback
 *     PopThermalSxEntry
 *     PopThermalSxExit
 *     PopThermalTelemetryWorker
 *     PopThermalTraceRundownEvents
 *     PopThermalZoneUpdateCoolingPolicy
 *     PoQueryProcessEnergyTrackingState
 *     PoThermalCounterSetCallback
 *     PpmEventTraceControlCallback
 *     PpmIdleUsingStateSelection
 *     PpmQueryPlatformStateResidency
 *     PpmWmiGetAllData
 *     PsCaptureExceptionPort
 *     PsChangeQuantumTable
 *     PsGetNextProcess
 *     PsGetNextProcessEx
 *     PsGetNextProcessThread
 *     PsGetPreviousProcess
 *     PsGetProcessDeepFreezeStats
 *     PspApplyCoreIsolationPolicy
 *     PspAssignPrimaryToken
 *     PspAssignProcessQuotaBlock
 *     PspChargeProcessWakeCounter
 *     PspEnableProcessOptionalXStateFeatures
 *     PspGetNextJob
 *     PspGetNextSyscallProviderProcess
 *     PspGetPreviousProcessThread
 *     PspInheritSyscallProvider
 *     PspLockJobMemoryLimitsShared
 *     PspLockThreadSecurityShared
 *     PspLookupProcessQuotaBlock
 *     PspLookupSyscallProviderById
 *     PspMarkServerSiloAsTerminating
 *     PspNotifyProcessEffectiveIoLimitChanged
 *     PspNotifyServerSiloCreation
 *     PspNotifyServerSiloTermination
 *     PspReferenceSystemDll
 *     PspSelectVsmEnclaveByNumber
 *     PspSetProcessAffinityUpdateMode
 *     PspSetProcessTimerDelayForWin32
 *     PspStorageGetObject
 *     PspUpdateSingleProcessAffinity
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PsQueryProcessEnergyValues
 *     PsQueryRuntimeProcess
 *     PsQueryStatisticsProcess
 *     PsQueryTotalCycleTimeProcess
 *     PsReferenceImpersonationToken
 *     PsReferenceImpersonationTokenEx
 *     PsReferencePartitionSystemProcess
 *     PsReferencePrimaryTokenWithTag
 *     PsSwapProcessWorkingSet
 *     PsTerminateVsmEnclave
 *     RtlFindDynamicEnforcedAddressInRanges
 *     RtlpCSparseBitmapLock
 *     RtlpFindDynamicEHContinuationTarget
 *     RtlpFlsDataCleanup
 *     RtlpHpAcquireLockShared
 *     RtlpLookupDynamicUserFunctionTable
 *     RtlpSetSecurityObject
 *     SeCaptureSubjectContextEx
 *     SeComputeAutoInheritByObjectTypeEx
 *     SepDereferenceLowBoxNumberEntry
 *     SepIsParentOfChildAppContainer
 *     SepIsValidProcUniqueLuid
 *     SepRmReferenceFindCap
 *     SepSetTokenLowboxNumber
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 *     SLUpdateLicenseDataInternal
 *     SmcGetCacheStats
 *     SmEtwEnableCallback
 *     SmKmKeyGenGenerate
 *     SmKmVirtualLockCtxLockMemory
 *     SmpKeyedStoreEntryGet
 *     SmpKeyedStoreReference
 *     sub_14038FF78
 *     sub_1409FBE50
 *     sub_1409FC4AC
 *     VmPinMemoryRange
 *     VmUnpinMemoryRange
 *     WdipSemDisableScenario
 *     WdipSemEnableScenario
 *     WdipTimeoutCheckRoutine
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeBugCheckEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

void ExAcquirePushLockSharedEx(PULONG_PTR PushLock, ULONG Flags)
{
  __int64 v2; // rbx
  char v3; // si
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int AbEntrySummary; // eax
  unsigned int v7; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  unsigned int v13; // [rsp+58h] [rbp+10h]

  v2 = 0LL;
  v3 = Flags;
  if ( (Flags & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, Flags, (ULONG_PTR)PushLock, 0LL, 0LL);
  }
  if ( (Flags & 2) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    _disable();
    AbEntrySummary = CurrentThread->AbEntrySummary;
    if ( CurrentThread->AbEntrySummary
      || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)PushLock, CurrentThread)) != 0 )
    {
      _BitScanForward(&v7, AbEntrySummary);
      v13 = v7;
      CurrentThread->AbEntrySummary = AbEntrySummary & ~(1 << v7);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v11 = *SchedulerAssist;
        do
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
        }
        while ( v12 != v11 );
        if ( (v11 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
      v2 = (__int64)(&CurrentThread[1].Process + 12 * v13);
      if ( (unsigned __int64)PushLock - qword_140C65AA8 < 0x8000000000LL )
      {
        SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
      }
      else
      {
        SessionId = -1;
      }
      *(_DWORD *)(v2 + 8) = SessionId;
      *(_QWORD *)v2 = (unsigned __int64)PushLock & 0x7FFFFFFFFFFFFFFCLL;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)PushLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)PushLock, v3, (__int64 *)v2, (__int64)PushLock);
  }
  if ( v2 )
  {
    *(_BYTE *)(v2 + 18) = 1;
  }
}
