/*
 * XREFs of ExfReleasePushLockShared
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
 *     AlpcpCompleteDispatchMessage
 *     AlpcpCreateClientPort
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSectionView
 *     AlpcpCreateSecurityContext
 *     AlpcpDisconnectPort
 *     AlpcpDispatchCloseMessage
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchNewMessage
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
 *     AlpcpQueueIoCompletionPort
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
 *     AlpcpSignal
 *     AlpcpSignalPortAndUnlock
 *     AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo
 *     AlpcReferenceBlobByHandle
 *     CcSlowReferenceSharedCacheMapFileObject
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     CmFcpManagerProcessUsageDataProviders
 *     CmFcpManagerPublishChangeNotifications
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpAssignKeySecurity
 *     CmpCreateChild
 *     CmpCreateHive
 *     CmpCreateHiveRootCell
 *     CmpCreateKeyControlBlock
 *     CmpDoParseKey
 *     CmpGetKeyNodeForKcb
 *     CmpInitCmRM
 *     CmpLoadHiveThread
 *     CmpPromoteKey
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmpSetKeySecurity
 *     CmpTrimHive
 *     CmpUpdateHiveRootCellFlags
 *     CmpVEExecuteOpenLogic
 *     CmpVolumeContextMustHiveFilePagesBeKeptLocal
 *     CmpVolumeContextSendDeviceUsageNotification
 *     CmpVolumeManagerGetContextForFile
 *     CmpWalkOneLevel
 *     CmQueryMultipleValueKey
 *     CmRestoreKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     DbgkFlushErrorPort
 *     DbgkpSendErrorMessage
 *     DifExfReleasePushLockSharedWrapper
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
 *     ExfReleasePushLock
 *     ExGetLicenseTamperState
 *     ExpGetKernelDataProtection
 *     ExpGetProcessInformation
 *     ExpGetSystemPlatformBinary
 *     ExpKdPullRemoteFileForUser
 *     ExpLoadAndSortLicensingCacheDescriptors
 *     ExpNtUpdateWnfStateData
 *     ExpSaAllocatorAllocate
 *     ExpSaAllocatorFree
 *     ExpSnapShotHandleTables
 *     ExpWnfAcquirePermanentDataStoreHandle
 *     ExpWnfAcquireSubscriptionByName
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfDeletePermanentStateData
 *     ExpWnfDeliverThreadNotifications
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfInvalidateDataStores
 *     ExpWnfLookupNameInstance
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfNotifySubscription
 *     ExpWnfPopulateStateData
 *     ExpWnfReadStateData
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExpWnfWriteStateData
 *     ExRegisterExtension
 *     ExReleaseAutoExpandPushLockShared
 *     ExReleaseCacheAwarePushLockSharedEx
 *     ExReleasePushLockSharedEx
 *     FsRtlLookupPerFileObjectContext
 *     FsRtlLookupPerStreamContextInternal
 *     HvHiveConvertLockedPagesToCowByPolicy
 *     HvUnlockHiveFlusherShared
 *     InsertEventEntryInLookUpTable
 *     IommuProcessPageRequestQueue
 *     IopProcessIoTracking
 *     KeQueryDpcWatchdogConfiguration
 *     MiAddPartitionHugeRange
 *     MiCoalesceFreeLargePages
 *     MiCoalesceFreePages
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiGetAllRegisteredPatches
 *     MiGetSpecialPurposeMemoryPartitionForCaching
 *     MiIsExtentDangling
 *     MiIsRangeFullyCommitted
 *     MiLocateSharedPageViews
 *     MiLogHotPatchRundown
 *     MiOpenSpecialPurposeMemory
 *     MiProcessTransitionHeatBatch
 *     MiQueryLoadedPatches
 *     MiQueryProcessActivePatches
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiReferenceRemovePartition
 *     MiRelocateImagePfn
 *     MiRemoveBadPages
 *     MiTrimSharedPageFromViews
 *     MiUnlockControlAreaFileObjectShared
 *     MiUnlockDynamicMemoryShared
 *     MiUnlockLoaderEntry
 *     MiUnlockVadShared
 *     MiUpdateImagePfnImportRelocations
 *     MiWalkEntireImage
 *     MiZeroPage
 *     MiZeroPageMakeHot
 *     MmCheckProcessShadow
 *     MmMarkPhysicalMemoryAsBad
 *     MmSetPfnListInfo
 *     NtAlpcDeleteSectionView
 *     NtAlpcOpenSenderProcess
 *     NtAlpcSetInformation
 *     NtAreMappedFilesTheSame
 *     NtDeleteKey
 *     NtDuplicateToken
 *     NtOpenProcessTokenEx
 *     NtOpenThreadTokenEx
 *     NtQueryInformationProcess
 *     NtQueryInformationThread
 *     NtQueryObject
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     ObInsertObjectEx
 *     ObIsDosDeviceLocallyMapped
 *     ObLogSecurityDescriptor
 *     ObOpenObjectByNameEx
 *     ObpGetShadowDirectory
 *     ObpLockChildDirectory
 *     ObpLockUnrelatedDirectoryShared
 *     ObpLookupObjectName
 *     ObpReferenceSecurityDescriptorSlow
 *     ObpSlowReferenceDeviceMap
 *     ObQueryDeviceMapInformation
 *     ObQueryNameStringMode
 *     PfCheckDeprioritizeFile
 *     PfCheckDeprioritizeImage
 *     PfpRpCHashDeleteEntries
 *     PfQuerySuperfetchInformation
 *     PfSnBeginAppLaunch
 *     PfSnGetPrefetchInstructions
 *     PfSnIsHostingApplication
 *     PfSnQueryPrefetcherInformation
 *     PoFxPrepareDevice
 *     PoFxStartDevicePowerManagement
 *     PoFxSystemLatencyNotify
 *     PopDiagTraceFxRundown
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
 *     PopPepIdleTimeoutRoutine
 *     PopPepIterateDeviceList
 *     PopPepPlatformStateRegistered
 *     PopPepWork
 *     PopQueryPowerButtonBugcheckEnabled
 *     PsCaptureExceptionPort
 *     PsGetNextProcess
 *     PsGetNextProcessThread
 *     PsGetProcessDeepFreezeStats
 *     PspApplyCoreIsolationPolicy
 *     PspAssignPrimaryToken
 *     PspChargeProcessWakeCounter
 *     PspEnableProcessOptionalXStateFeatures
 *     PspGetNextSyscallProviderProcess
 *     PspGetPreviousProcessThread
 *     PspInheritSyscallProvider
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
 *     PspUnlockJobListShared
 *     PspUnlockJobMemoryLimitsShared
 *     PspUnlockProcessListShared
 *     PspUnlockQuotaListShared
 *     PspUnlockThreadSecurityShared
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
 *     RtlpCSparseBitmapUnlock
 *     RtlpFindDynamicEHContinuationTarget
 *     RtlpFlsDataCleanup
 *     RtlpHpLargeAllocSetExtraPresent
 *     RtlpHpLargeAllocSize
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocate
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpLfhSubsegmentDecommitPages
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
 *     sub_14070586C
 *     sub_1409FBE50
 *     sub_1409FC4AC
 *     UNLOCK_ADDRESS_SPACE_SHARED
 *     UNLOCK_ADDRESS_SPACE_SHARED_UNORDERED
 *     VmPinMemoryRange
 *     VmUnpinMemoryRange
 *     VrpPostEnumerateKey
 *     VrpTranslatePath
 *     WbAllocateSlots
 *     WbAllocateUserMemory
 *     WbGetHeapExecutedBlock
 *     WbGetWarbirdEncryptionSegment
 *     WbGetWarbirdProcess
 *     WbGetWarbirdThread
 *     WbRemoveWarbirdProcess
 *     WheaConfigureErrorSource
 *     WheaUnconfigureErrorSource
 * Callees:
 *     ExpWakePushLock
 */

void __fastcall ExfReleasePushLockShared(signed __int64 *a1)
{
  signed __int64 v1; // rax
  signed __int64 v2; // r9
  signed __int64 v3; // rtt
  __int64 v4; // r8
  __int64 v5; // rdx
  signed __int64 v6; // r9
  signed __int64 v7; // rdx
  signed __int64 v8; // rtt
  unsigned __int64 v9; // rdx
  __int64 i; // r9

  _m_prefetchw(a1);
  v1 = *a1;
  if ( (*a1 & 2) != 0 )
  {
LABEL_6:
    if ( (v1 & 8) != 0 )
    {
      v9 = v1 & 0xFFFFFFFFFFFFFFF0uLL;
      for ( i = *(_QWORD *)((v1 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20); !i; i = *(_QWORD *)(v9 + 32) )
      {
        v9 = *(_QWORD *)(v9 + 24);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 48), 0xFFFFFFFF) > 1 )
      {
        return;
      }
      v4 = -9LL;
    }
    else
    {
      v4 = -1LL;
    }
    do
    {
      v5 = v4 + 4;
      v6 = v1 & 6;
      if ( v6 != 2 )
      {
        v5 = v4;
      }
      v7 = v1 + v5;
      v8 = v1;
      v1 = _InterlockedCompareExchange64(a1, v7, v1);
    }
    while ( v8 != v1 );
    if ( v6 == 2 )
    {
      ExpWakePushLock(a1, v7);
    }
    return;
  }
  while ( 1 )
  {
    v2 = 0LL;
    if ( (v1 & 0xFFFFFFFFFFFFFFF0uLL) != 0x10 )
    {
      v2 = v1 - 16;
    }
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1, v2, v1);
    if ( v3 == v1 )
    {
      break;
    }
    if ( (v1 & 2) != 0 )
    {
      goto LABEL_6;
    }
  }
}
