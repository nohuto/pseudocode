/*
 * XREFs of ExAllocatePool2
 * Callers:
 *     ?BTreeNewNode@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@KK@Z
 *     ?NpNodeAllocate@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@KK@Z
 *     ?NpStart@NP_CONTEXT@@SAJPEAU1@PEAU_NP_PARAMETERS@1@@Z
 *     ?SmAllocWrapper@@YAPEAX_KPEAX@Z
 *     ?SmCompressCtxCreateThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAPEAU_SM_COMPRESS_THREAD_PARAMS@1@PEAU_SM_COMPRESS_CONTEXT@1@K@Z
 *     ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?SmPageWrite@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@T_SM_PAGE_ADD_PARAM@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@K@Z
 *     ?SmPerformStoreMaintenance@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_MAINTENANCE_TYPE@@@Z
 *     ?SmStoreContentsRundown@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@@Z
 *     ?SmStoreTerminate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_ETW_TERMINATION_REASON@@J@Z
 *     ?SmStOutSwapPrepareStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?SmStStart@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PARAMETERS@@@Z
 *     ?SmStTrimWsStoreBatch@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAKPEAPEAXKKPEA_K@Z
 *     ?StAcquireReadContext@?$ST_STORE@USM_TRAITS@@@@SAPEAXPEAU1@@Z
 *     ?StDeviceIoBuild@?$ST_STORE@USM_TRAITS@@@@SAPEAU_ST_WORK_ITEM@1@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@KPEAX@Z
 *     ?StDmCombineRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_DATA_MGR@1@PEAU_STDM_PARAMETERS@@PEAU_RTL_BITMAP@@PEAKK@Z
 *     ?StStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_CREATE_PARAMS@@@Z
 *     _CmAppendDeclarativeFilterLevel
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmDeleteDeviceContainerWorker
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmDeleteDeviceInterfaceWorker
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDevicePanelWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmDeleteDeviceWorker
 *     _CmDeleteInstallerClassWorker
 *     _CmDeleteInterfaceClassWorker
 *     _CmDeviceClassesSubkeyCallback
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmEnumDevicesInContainerWithCallbackWorker
 *     _CmEnumSubkeyCallback
 *     _CmGetDeviceCompoundFiltersWorker
 *     _CmGetDeviceInterfaceMappedPropertyFromComposite
 *     _CmGetDeviceInterfaceRegKeyPath
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetDeviceSiblings
 *     _CmGetDevicesInBaseContainerList
 *     _CmGetInstallerClassCompoundFiltersWorker
 *     _CmGetInstallerClassMappedPropertyFromRegProp
 *     _CmGetMatchingCommonClassListWorker
 *     _CmGetMatchingDeviceListForSubkey
 *     _CmGetMatchingDevicePanelListWorker
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _CmGetParentDeviceContainerId
 *     _CmGetRegKeySecurityDescriptor
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDevicePanelRegKeyWorker
 *     _CmOpenDeviceRegKey
 *     _CmOpenDeviceRegKeyWorker
 *     _CmQueryDevicePanelPldProperty
 *     _CmServiceFilterCallback
 *     _CmUpdateDevicePanel
 *     _CmUpdateDevicePanelInterface
 *     _MuiRegAllocArray
 *     _PnpCtxCreateNode
 *     _PnpCtxOpenMachine
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     _PnpOpenPropertiesKey
 *     _PnpRegQueryValueIndirect
 *     _RegRtlCopyTreeInternal
 *     _RegRtlCreateTreeTransacted
 *     _RegRtlDeletePathInternal
 *     _RegRtlDeleteTreeInternal
 *     _RegRtlEnumKey
 *     _RegRtlEnumKeyWithCallback
 *     _RegRtlEnumValue
 *     _RegRtlQueryKeyPathName
 *     _RegRtlQueryValue
 *     _SafeAllocBlob
 *     _SafeReallocBlob
 *     _SysCtxOpenMachine
 *     _SysCtxRegOpenCurrentUserKey
 *     AdtpAppendString
 *     AdtpBuildAccessesString
 *     AdtpBuildAccessReasonAuditString
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildGuidString
 *     AdtpBuildHexInt64String
 *     AdtpBuildIPv4Strings
 *     AdtpBuildIPv6Strings
 *     AdtpBuildMacStrings
 *     AdtpBuildMessageString
 *     AdtpBuildMultiSzStringListString
 *     AdtpBuildPrivilegeAuditString
 *     AdtpBuildRegistryValueString
 *     AdtpBuildSecurityDescriptorUnicodeString
 *     AdtpBuildSidListString
 *     AdtpBuildStagingReasonAuditStringInternal
 *     AdtpBuildStringListString
 *     AdtpBuildUlongString
 *     AdtpBuildUserAccountControlString
 *     AdtpEtwBuildString
 *     AdtpInitializeDriveLetters
 *     AdtpObjsInitialize
 *     AhcCacheQueryHwId
 *     AlpcAddHandleTableEntry
 *     AlpcpAllocateBlob
 *     AlpcpAllocateBuffer
 *     AlpcpAllocateCompletionPacketLookaside
 *     AlpcpAllocateMessageFromExtendedTables
 *     AlpcpAllocateMessageFunction
 *     AlpcpCaptureHandleAttributeInternal
 *     AlpcpCaptureMessageData
 *     AlpcpGetPortNameInformation
 *     AlpcpInitializeCompletionList
 *     AlpcpInitializeMessageLog
 *     AlpcpInitSystem
 *     AlpcpLogWaitForNewMessage
 *     AlpcRegisterLogRoutine
 *     ApiSetComposeSchema
 *     ApiSetComposeSchema_V7
 *     ApiSetLoadSchemaEx
 *     ApiSetpConstructPathToExtension
 *     ArbAddMmConfigRangeAsBootReserved
 *     ArbAddOrdering
 *     ArbInitializeArbiterInstance
 *     ArbInitializeOrderingList
 *     ArbpBuildAllocationStack
 *     ArbpGetRegistryValue
 *     ArbPruneOrdering
 *     ArbQueryConflict
 *     AslAlloc
 *     AslStringDuplicate
 *     AstInitialize
 *     AuthzBasepAllocateSecurityAttribute
 *     AuthzBasepDuplicateSecurityAttributes
 *     AuthzBasepMemAlloc
 *     AuthzBasepUnicodeStringFromOperandValue
 *     BapdpMarshallBootDataToRegistry
 *     BapdpProcessBCDCache
 *     BapdpProcessBitlockerStatus
 *     BapdpProcessBootMetadata
 *     BapdpProcessEDrvHintInfo
 *     BapdpProcessEtwEvents
 *     BapdpProcessFwUpdateResults
 *     BapdpProcessHSTIResults
 *     BapdpProcessResumeInformation
 *     BapdpProcessSpacesBootInformation
 *     BapdpProcessVsmKeyBlobs
 *     BapdpProcessWmdResults
 *     BapdpRegisterWbclData
 *     BapdRecordFirmwareBootStats
 *     BcdEnumerateDisks
 *     BcdGetSystemStorePath
 *     BcdOpenStore
 *     BgkDisplayString
 *     BgpFwAllocateMemory
 *     BgpFwQueryBootGraphicsInformation
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiAddBootEntryToNvramDisplayOrder
 *     BiBindEfiBootManager
 *     BiBuildIdentifierList
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiConvertBootEnvironmentDeviceToQualifiedPartition
 *     BiConvertBootEnvironmentDeviceToUnknown
 *     BiConvertElementToRegistryData
 *     BiConvertNtDeviceToBootEnvironment
 *     BiConvertNtFilePathToBootEnvironment
 *     BiConvertQualifiedPartitionToBootEnvironment
 *     BiCreateBootEntry
 *     BiCreateFileDeviceElement
 *     BiCreateKeySecurityDescriptor
 *     BiCreateMergedBootEntry
 *     BiCreatePartitionDevice
 *     BiEnumerateBootEntries
 *     BiEnumerateSubKeys
 *     BiExportEfiBootManager
 *     BiGetDeviceFromEfiPath
 *     BiGetElement
 *     BiGetFilePathFromEfiPath
 *     BiGetKeyName
 *     BiGetNtPartitionPath
 *     BiGetObjectReferenceFromEfiEntry
 *     BiGetPartitionVhdFilePathFromUnicodeString
 *     BiGetPhysicalDriveName
 *     BiGetRegistryValue
 *     BiGetSystemPartition
 *     BiGetVolumeDiskExtentsInformation
 *     BiHandleFirmwareDefaultEntry
 *     BiIssueGetDriveLayoutIoctl
 *     BiLoadSystemStore
 *     BiLogFileOwnerProcess
 *     BiMapEfiDeviceForSpaces
 *     BiQueryBootEntryOrder
 *     BiQueryBootOptions
 *     BiResolveLocateDevice
 *     BiSpacesUpdatePhysicalDevicePath
 *     BiTranslateFilePath
 *     BiTranslateSymbolicLink
 *     BiTranslateSymbolicLinkFile
 *     BiUnloadHiveByName
 *     BiUpdateBcdObject
 *     BiUpdateObjectReferenceInEfiEntry
 *     BiVerifyBootPartition
 *     BootApplicationPersistentDataInitialize
 *     BootApplicationPersistentDataProcess
 *     BuildQueryDirectoryIrp
 *     BvgaSaveResources
 *     CarCopyRuleViolationDetails
 *     CarCreateRuleClassConfigurationEntry
 *     CarCreateRuleOverrideEntry
 *     CarCreateRuleViolationDetails
 *     CarCreateTelemetryData
 *     CarDoLiveDump
 *     CarEtwRegister
 *     CarEtwWriteBugCheckEvent
 *     CarInitializeTelemetryData
 *     CarLiveDumpCallBack
 *     CarLoadImageHandler
 *     CarWriteLivedump
 *     CcInitializeBcbProfiler
 *     CcInitializeCacheManager
 *     CimfsInitializeBootDisk
 *     CmAddLogForAction
 *     CmDeleteKeyRecursive
 *     CMFAllocFn
 *     CmFcManagerRegisterFeatureConfigurationChangeNotification
 *     CmFcManagerStartRuntimePhase
 *     CmFcpManagerAllocateUsageProviderSubscription
 *     CmFcpManagerPublishFeatureUsageData
 *     CMFCreateSecurityDescriptor
 *     CMFFlushHitsFile
 *     CMFSystemThreadRoutine
 *     CmGetSystemDriverList
 *     CmInitializeProcessor
 *     CmLogMcUpdateStatus
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpAddStringToMapping
 *     CmpAdminSystemSecurityDescriptor
 *     CmpAllocate
 *     CmpAllocateForNonPagedHive
 *     CmpAllocateLayerInfoForKcb
 *     CmpAllocatePool
 *     CmpAllocatePoolLookaside
 *     CmpAllocatePoolWithQuota
 *     CmpAllocatePostBlock
 *     CmpAllocateTransientPoolWithQuota
 *     CmpAllocateUnitOfWork
 *     CmpAppendLine
 *     CmpAppendSection
 *     CmpAppendValue
 *     CmpBuildVirtualReplicationStack
 *     CmpCallCallBacksEx
 *     CmpCanGrowHive
 *     CmpCheckExeOwnerForPca
 *     CmpClaimGlobalQuota
 *     CmpClearKeyAccessBits
 *     CmpCloneHwProfile
 *     CmpCmdInit
 *     CmpCmdRenameHive
 *     CmpComputeLogFillLevel
 *     CmpCopySyncTree2
 *     CmpCreateEmptyHiveClone
 *     CmpCreateHive
 *     CmpDiskFullWarning
 *     CmpDoQueueSystemHiveHysteresis
 *     CmpDoTransWriteLogRecord
 *     CmpDoWritethroughReparse
 *     CmpGenerateAppHiveSecurityDescriptor
 *     CmpGetAcpiProfileInformation
 *     CmpGetRegistryValue
 *     CmpGetSymbolicLinkTarget
 *     CmpGetToken
 *     CmpGetValueData
 *     CmpGetVirtualizationID
 *     CmpHiveRootSecurityDescriptor
 *     CmpInitCmRM
 *     CmpInitializeDriverStores
 *     CmpInitializeHardwareConfiguration
 *     CmpInitializeKcbCache
 *     CmpInitializeLoadOptions
 *     CmpInitializeMachineDependentConfiguration
 *     CmpInitializeNameCache
 *     CmpInitializePreloadedHive
 *     CmpInitializeRegistryNode
 *     CmpInitializeSystemBiosInformation
 *     CmpInitializeSystemHive
 *     CmpInitializeTrustedInstallerSid
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetSecDescUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpLinkHiveToMaster
 *     CmpLoadLayerVersions
 *     CmpLockIXLockIntent
 *     CmpLogCheckpoint
 *     CmpMachineHiveListInitialize
 *     CmpMountPreloadedHives
 *     CmpNameFromAttributes
 *     CmpNotifyChangeKey
 *     CmpOpenSystemDriverHiveContext
 *     CmpParseInfBuffer
 *     CmpPreserveSystemHiveData
 *     CmpQueryNameString
 *     CmpRecordUnloadEventForHive
 *     CmpRegisterCallbackInternal
 *     CmpSaveKeyByFileCopy
 *     CmpSetSystemBiosInformation
 *     CmpSetVideoBiosInformation
 *     CmpSnapshotTxOwnerArray
 *     CmpStartCLFSLog
 *     CmpStartRMLog
 *     CmpTransAllocateTrans
 *     CmpUndoDeleteKeyForTransEx
 *     CmpValueEnumStackStartFromKeyNodeStack
 *     CmpVEExecuteVirtualStoreParseLogic
 *     CmRealKCBToVirtualPath
 *     CmRegisterMachineHiveLoadedNotification
 *     CmSetAcpiHwProfile
 *     CmSetCallbackObjectContext
 *     CmSiAllocateMemory
 *     CmVirtualKCBToRealPath
 *     ConstraintEval
 *     CreateMiniNtBootKey
 *     DbgkpCreateNotificationEvent
 *     DbgkpQueueMessage
 *     DbgkpWerAllocateNonpagedPool
 *     DbgkpWerAllocatePool
 *     DbgkpWerCaptureLiveFullDump
 *     DbgkpWerCaptureLiveTriageDump
 *     DbgkQueueUserExceptionReport
 *     DbgkRegisterErrorPort
 *     DbgkWerAddSecondaryData
 *     DbgkWerCaptureLiveKernelDump2
 *     DbgpInsertDebugPrintCallback
 *     DbgUnicodeStringToAnsiString
 *     DifAddPerDriverDataForPlugins
 *     DifCreateAPIThunkContext
 *     DifPushThreadContextData
 *     DifRegisterPlugin
 *     DrvDbCreateDatabaseNode
 *     DrvDbDeleteObjectSubKey
 *     DrvDbGetDeviceIdDriverInfMatches
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetObjectSubKeyCallback
 *     DrvDbGetRegistrarSecurityDescriptor
 *     DrvDbGetSecurityDescriptor
 *     DrvDbOpenContext
 *     DrvDbSetDeviceIdDriverInfMatches
 *     DrvDbSetDriverPackageMappedProperty
 *     EmInitSystem
 *     EmpAllocatePool
 *     EmpClientRuleRegisterNotification
 *     EmpEvaluateTargetRule
 *     EmpEvaluateUpdateRuleEvalState
 *     EmpParseCallbacks
 *     EmpParseEntryTypes
 *     EmpParseRuleExpression
 *     EmpParseRules
 *     EmpParseRuleTerm
 *     EmpParseStrings
 *     EmpParseTargetRules
 *     EmpParseTargetRuleStringIndexList
 *     EmpProviderRegister
 *     EmpQueueRuleUpdateState
 *     EmProviderRegisterEntry
 *     EmpRuleParserStackPush
 *     EtwInitializeProcessor
 *     EtwpAddDataSource
 *     EtwpAddKmRegEntry
 *     EtwpAddMicroarchitecturalPmcToPmcGroup
 *     EtwpAddMicroarchitecturalPmcToRegistry
 *     EtwpAddRegEntryToGroup
 *     EtwpAllocateEventNameFilter
 *     EtwpAllocateFreeBuffers
 *     EtwpAllocateKeyNameEntry
 *     EtwpAllocateLbrData
 *     EtwpAllocateLevelKwFilter
 *     EtwpAllocatePayloadFilterData
 *     EtwpAllocatePidFilter
 *     EtwpAllocatePmcData
 *     EtwpAllocateSchematizedFilter
 *     EtwpAllocateStackwalkApcPool
 *     EtwpAllocateStringFilterData
 *     EtwpAllocateTraceBuffer
 *     EtwpAllocDataBlock
 *     EtwpAllocGuidEntry
 *     EtwpApplyContainerFilter
 *     EtwpApplyEventNameFilter
 *     EtwpCapturePreviousRegistryData
 *     EtwpCaptureRegistryData
 *     EtwpCaptureString
 *     EtwpCCSwapInitializeProcessor
 *     EtwpCCSwapStart
 *     EtwpConstructIptData
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageEnsureStringBuffer
 *     EtwpCoverageResetCP
 *     EtwpCoverageSamplerAllocateTable
 *     EtwpCoverageSamplerQuery
 *     EtwpCovSampCaptureAllocateApc
 *     EtwpCovSampCaptureAllocateCaptureBuffer
 *     EtwpCovSampCaptureAllocateSampleBuffer
 *     EtwpCovSampCaptureContextStart
 *     EtwpCovSampContextGetModule
 *     EtwpCovSampProcessAddModule
 *     EtwpCovSampProcessEnsureContext
 *     EtwpCovSampStackHashTableAlloc
 *     EtwpCreateNtFileName
 *     EtwpCreatePerfectHashFunction
 *     EtwpCreateUmReplyObject
 *     EtwpCrimsonProvEnableCallback
 *     EtwpEnableAutoLoggerProvider
 *     EtwpEnableBootLoggerRegistryProviders
 *     EtwpEnableStackCaching
 *     EtwpEnableTrace
 *     EtwpEnumerateAddressSpace
 *     EtwpEnumerateAutologgerPath
 *     EtwpEnumerateWorkingSet
 *     EtwpExpandFileName
 *     EtwpFinalizeHeader
 *     EtwpFindDebugId
 *     EtwpGenerateFileName
 *     EtwpGetAutoLoggerEventNameFilter
 *     EtwpGetAutoLoggerLevelKwFilter
 *     EtwpGetAutoLoggerProviderFilter
 *     EtwpGetGuidSecurityDescriptor
 *     EtwpGetPlaceholderBuffer
 *     EtwpGetPmcOwnership
 *     EtwpGetTrackingLockSlotForThread
 *     EtwpInitializeAutoLoggers
 *     EtwpInitializeClassicStackTracing
 *     EtwpInitializeCompressedWriter
 *     EtwpInitializeCompression
 *     EtwpInitializeSiloState
 *     EtwpInitLoggerContext
 *     EtwpLoadMicroarchitecturalPmcs
 *     EtwpLoadMicroarchitecturalProfileGroup
 *     EtwpLoadMicroarchitecturalProfileSource
 *     EtwpLogMemInfoWs
 *     EtwpLogMemNodeInfo
 *     EtwpLogPmcCounterRundown
 *     EtwpLogSessionWorkingSetInfo
 *     EtwpMdlHashTableAllocator
 *     EtwpObjectHandleEnumCallback
 *     EtwpObjectTypeRundown
 *     EtwpPoolRunDown
 *     EtwpPopFreeApcEntry
 *     EtwpPreInitializeSiloState
 *     EtwpPreserveLogger
 *     EtwpPreserveMdlList
 *     EtwpProcessorRundown
 *     EtwpProcessThreadImageRundown
 *     EtwpQueryPartitionRegistryInformation
 *     EtwpQueryPersistedMemory
 *     EtwpQueryProcessCommandLine
 *     EtwpQuerySiloRegistrySettings
 *     EtwpQueueNotification
 *     EtwpQueuePerfMemInfoWorkItem
 *     EtwpQueueReply
 *     EtwpRealtimeCreateLogfile
 *     EtwpRealtimeFlushSavedBuffers
 *     EtwpRealtimeNotifyConsumers
 *     EtwpReferenceLastBranchLookasideList
 *     EtwpReferenceStackLookasideList
 *     EtwpRegisterKMProvider
 *     EtwpRegisterPartitionPages
 *     EtwpRegisterPrivateSession
 *     EtwpRemoveMicroarchitecturalPmcFromPmcGroup
 *     EtwpRemoveMicroarchitecturalPmcFromRegistry
 *     EtwpSavePersistedLoggersWorker
 *     EtwpSendDbgId
 *     EtwpSetPmcProfileSource
 *     EtwpSetProviderTraitsKm
 *     EtwpSetProviderTraitsUm
 *     EtwpSetSoftRestartInformation
 *     EtwpStartBootLogger
 *     EtwpStartLogger
 *     EtwpTiAllocVadQueryEventWriteWorkItemContext
 *     EtwpTiQueryVad
 *     EtwpTiVadQueryEventWriteCallback
 *     EtwpTraceHandle
 *     EtwpTraceLostEvent
 *     EtwpTrackBinaryForSession
 *     EtwpTrackDebugIdForSession
 *     EtwpTrackDecodeGuidForSession
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdateFileHeader
 *     EtwpUpdateGuidFilterData
 *     EtwpUpdatePeriodicCaptureState
 *     EtwRegisterEventCallback
 *     EtwSetPerformanceTraceInformation
 *     EtwStartAutoLogger
 *     EtwTelemetryCoverageReport
 *     EtwTiLogInsertQueueUserApc
 *     EtwTimLogControlProtectionUserModeReturnMismatch
 *     EtwTimLogRedirectionTrustPolicy
 *     EtwTimLogUserCetSetContextIpValidationFailure
 *     ExAllocateAutoExpandPushLock
 *     ExAllocateCacheAwarePushLock
 *     ExAllocateCallBack
 *     ExAllocateTimerInternal2
 *     ExCopyWakeTimerInfo
 *     ExCreateDpcEvent
 *     ExEnableHandleTracing
 *     ExEnumerateSystemFirmwareTables
 *     ExGetNextWakeTime
 *     ExGetPoolTagInfo
 *     ExGetSystemFirmwareTable
 *     ExGetWakeTimerList
 *     ExHandleSPCall2
 *     ExInitializeLeapSecondData
 *     ExInitializeNls
 *     ExInitializeProcessor
 *     ExLockUserBuffer
 *     ExpAddNonMirroredRanges
 *     ExpAllocateAsid
 *     ExpAllocateHandleTable
 *     ExpAllocateOwnerEntryForLegacyShim
 *     ExpAllocateOwnerEntryForLegacyShim2
 *     ExpAllocateStringRoutine
 *     ExpAllocateTablePagedPoolNoZero
 *     ExpConvertArcName
 *     ExpConvertSignatureName
 *     ExpCovCreateUnloadedModuleEntry
 *     ExpCovQueryHypervisorInformation
 *     ExpCovQueryInformation
 *     ExpCovReadRequestBuffer
 *     ExpExpandResourceOwnerTable
 *     ExpFindArcName
 *     ExpFindDiskSignature
 *     ExpGenuinePolicyPostProcess
 *     ExpGetDeviceDataInformation
 *     ExpGetDriveGeometry
 *     ExpGetPartitionTableInfo
 *     ExpGetSystemFirmwareTableInformation
 *     ExpGetSystemFlushInformation
 *     ExpGetSystemPlatformBinary
 *     ExpInitializeSvm
 *     ExpInitSystemPhase1
 *     ExpKdPullRemoteFileForUser
 *     ExpKeyedEventInitialization
 *     ExPoolQueryLimits
 *     ExPoolSetLimit
 *     ExpOsProductCacheProviderHelper
 *     ExpParseAndUpdateLeapSecondData
 *     ExpParseEfiPath
 *     ExpParseSignatureName
 *     ExpPartitionCreatePoolInternal
 *     ExpPartitionInitialize
 *     ExpPlGrowTableIfNeeded
 *     ExpPrepareNewAtsDevice
 *     ExpPrepareNewSvmDevice
 *     ExpQueryElamCertInfo
 *     ExpQueryPortableWorkspaceEfiLauncherInformation
 *     ExpQuerySystemInformation
 *     ExpReadLeapSecondData
 *     ExpRegisterFirmwareTableInformationHandler
 *     ExpSaInitialize
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpSetBootEntry
 *     ExpSetBootLoaderMetadata
 *     ExpSetDriverEntry
 *     ExpSetKernelDataProtection
 *     ExpShareAddressSpaceWithDevice
 *     ExpStringCapture
 *     ExpSystemErrorHandler2
 *     ExpTimeZoneInitSiloState
 *     ExpTrackTableInsertLimit
 *     ExpTranslateEfiPath
 *     ExpTranslateNtPath
 *     ExpTranslateSymbolicLink
 *     ExpUnicodeStringToNonpagedWStr
 *     ExpWaitForFastResource2
 *     ExpWaitForResource
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 *     ExpWnfAllocateScopeInstance
 *     ExpWnfAllocateScopeMap
 *     ExpWnfCreateNameInstance
 *     ExpWnfCreateProcessContext
 *     ExpWnfGetPermanentDataStore
 *     ExpWnfGetPermanentPerUserDataStoreHandle
 *     ExpWnfLookupPermanentName
 *     ExpWnfPopulateStateData
 *     ExpWnfPopulateStateDataRemoteCallback
 *     ExpWnfRegisterPermanentName
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExpWnfWriteStateData
 *     ExpWorkQueueManagerThread
 *     ExRegisterBootDevice
 *     ExRegisterCallback
 *     ExStartRecordingIRTimerExpiries
 *     ExWnfHiveUnloaded
 *     FsFilterAllocateCompletionStack
 *     FsFilterInit
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlAllocateExtraCreateParameter
 *     FsRtlAllocateExtraCreateParameterList
 *     FsRtlCancelNotify
 *     FsRtlGetCompatibilityModeValue
 *     FsRtlGetTunnelParameterValue
 *     FsRtlInsertPerFileContext
 *     FsRtlInsertPerFileObjectContext
 *     FsRtlIsDbcsInExpression
 *     FsRtlNotifyFilterChangeDirectory
 *     FsRtlNotifyFilterChangeDirectoryLite
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     FsRtlNotifyInitializeSync
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpAllocateOplock
 *     FsRtlpDedupChangeQueryValueKey
 *     FsRtlpDedupChangeRegisterVolume
 *     FsRtlpHeatRegisterVolume
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpOplockStoreKeyForDeleteOperation
 *     FsRtlpPostStackOverflow
 *     FsRtlpQueryValueKey
 *     FsRtlpRegisterProviderWithMUP
 *     FsRtlpWaitOnIrp
 *     FsRtlRegisterFileSystemFilterCallbacks
 *     HalacpiIrqTranslateResourceRequirementsIsa
 *     HalBuildScatterGatherListDmaThin
 *     HalBuildScatterGatherListV2
 *     HalInitializeBios
 *     HalpAcpiPrmCacheInit
 *     HalpAcquireDrsPool
 *     HalpAllocateCommonBufferEntry
 *     HalpAllocateKInterrupt
 *     HalpAuditAllocateRsdtArrayTable
 *     HalpAuditQuerySlicAddresses
 *     HalpBuildScatterGatherList
 *     HalpBuildScatterGatherListDmarThin
 *     HalpBuildScatterGatherListDmaThin
 *     HalpCopyDebugDescriptor
 *     HalpCreateSecondaryIcEntry
 *     HalpDmaFinalizeDoubleBufferingDisposition
 *     HalpDmaInsertDeviceObjectByToken
 *     HalpDpReplaceBegin
 *     HalpHandlePreviousMcaErrors
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpHvInitMcaPcrContext
 *     HalpInitChipHacks
 *     HalpInitGenericErrorSourceEntry
 *     HalpInitGenericErrorSourceEntryV2
 *     HalpIrtExtendApertureRange
 *     HalpIrtExtendRemappingRange
 *     HalpIumGetNextVariableName
 *     HalpIumGetVariable
 *     HalpIumSetVariable
 *     HalpKdEnumerateDebuggingDevices
 *     HalpMcEnumerateAndSetPatchConfig
 *     HalpMcExportAllData
 *     HalpMmAllocCtxAllocBuffer
 *     HalpPciReportMmConfigAddressRange
 *     HalpPmemErrorDeferredRecovery
 *     HalpPreAllocateKInterrupts
 *     HalpQueryAcpiResourceRequirements
 *     HalpQueryDeviceRelations
 *     HalpQueryIdFdo
 *     HalpQueryIdPdo
 *     HalpQueryResources
 *     HalpQueueMapBufferWorker
 *     HalpRegisterDeviceInUse
 *     HalpReportResourceUsage
 *     HashpHashMemory
 *     HashpVerifyPkcs1Signature
 *     HdlspAddLogEntry
 *     HdlspSetBlueScreenInformation
 *     HeadlessInit
 *     HeadlessTerminalAddResources
 *     HsaGrowPasidTable
 *     HvAllocateOffsetArraysForHiveSnapshot
 *     HvlpAllocatePageListResources
 *     HvlPhase2Initialize
 *     HvlpInitializeSvmIommuSupport
 *     HvpAllocateLogBuffers
 *     HvpFindNextDirtyBlock
 *     HvpGenerateLogEntry
 *     HvpMapHiveImageFromFile
 *     HvStoreModifiedData
 *     HvValidateOrInvalidatePrimaryFileHeader
 *     HvWriteExternal
 *     HvWriteHivePrimaryFile
 *     I_MincryptAddChainInfo
 *     InitBootProcessor
 *     IntpAllocateProcessorContext
 *     IntPartCreate
 *     IntPartGetClassAffinityGroup
 *     IntpInitClassContext
 *     IoAcquireRemoveLockEx
 *     IoAllocateDriverObjectExtension
 *     IoAllocateMdl
 *     IoAllocateWorkItem
 *     IoBoostThreadIoPriority
 *     IoCaptureLiveDump
 *     IoCreateDeviceSecure
 *     IoCreateDriver
 *     IoCreateSystemThread
 *     IoDeleteDevice
 *     IoDiskIoAttributionAllocate
 *     IoGetDeviceInterfaceAlias
 *     IoGetDeviceProperty
 *     IoInitializeProcessor
 *     IoInitializeTimer
 *     IoIsValidNameGraftingBuffer
 *     IoMakeAssociatedIrpPriv
 *     IommupHvInitializeLibrary
 *     IopAdjustFileObjectKeepAliveCount
 *     IopAllocateAndPopulateWriteIrp
 *     IopAllocateErrorLogEntry
 *     IopAllocateFileObjectExtension
 *     IopAllocateGenericTableEntry
 *     IopAllocateIrpExtension
 *     IopAllocateIrpPrivate
 *     IopAllocateMdl
 *     IopAllocateMiniCompletionPacket
 *     IopAllocatePassiveInterruptBlock
 *     IopAllocateUnicodeString
 *     IopAppendLegacyVeto
 *     IopApplySystemPartitionProt
 *     IopAttachDeviceToDeviceStackSafe
 *     IopBuildAsynchronousFsdRequest
 *     IopBuildDeviceIoControlRequest
 *     IopBuildFullDriverPath
 *     IopBuildGlobalSymbolicLinkString
 *     IopCaptureObjectName
 *     IopChangeInterfaceType
 *     IopChildToRootTranslation
 *     IopCombineCmResourceList
 *     IopCombineLegacyResources
 *     IopConnectInterrupt
 *     IopConnectLineBasedInterrupt
 *     IopConnectMessageBasedInterrupt
 *     IopCreateArcName
 *     IopCreateArcNames
 *     IopCreateArcNamesCd
 *     IopCreateCmResourceList
 *     IopCreateDefaultDeviceSecurityDescriptor
 *     IopCreateFile
 *     IopCreateLegacyDeviceIds
 *     IopCreateSecurityDescriptorPerType
 *     IopCreateUmdfDirectory
 *     IopCreateVpb
 *     IopDeviceObjectFromSymbolicName
 *     IopEnumerateEnvironmentVariablesTrEE
 *     IopErrorLogQueueRequest
 *     IopErrorLogThread
 *     IopExecuteHardwareProfileChange
 *     IopFileUtilRename
 *     IopFileUtilWalkDirectoryTreeBottomUp
 *     IopFileUtilWalkDirectoryTreeHelper
 *     IopFindSystemDevice
 *     IopFlushBuffersFile
 *     IopGetBootDiskInformation
 *     IopGetBootDiskInformationLite
 *     IopGetDeviceInterfaces
 *     IopGetDriverNameFromKeyNode
 *     IopGetEnvironmentVariableSysEnv
 *     IopGetEnvironmentVariableTrEE
 *     IopGetInterruptConnectionData
 *     IopGetLegacyVetoListDrivers
 *     IopGetPersistedStateLocation
 *     IopGetPhysicalMemoryBlock
 *     IopGetRegistryKeyInformation
 *     IopGetRegistryValue
 *     IopGetRelatedFileName
 *     IopGetRootDevices
 *     IopGetSetSpecificExtension
 *     IopGetSetStreamIdentifier
 *     IopGraftName
 *     IopInitDumpCapsuleSupport
 *     IopInitializeBootDrivers
 *     IopInitializeBootLogging
 *     IopInitializeBuiltinDriver
 *     IopInitializeDeviceInstanceKey
 *     IopInitializeRemovePagesArray
 *     IopInitializeResourceMap
 *     IopInitializeTriageDumpData
 *     IopIoRingDispatchRegisterBuffers
 *     IopIoRingDispatchRegisterFiles
 *     IopIsPciRootBus
 *     IopLegacyResourceAllocation
 *     IopLiveDumpAddProcessFilter
 *     IopLiveDumpAllocAndInitResources
 *     IopLiveDumpAllocateDumpBuffers
 *     IopLiveDumpAllocateFromIOSpace
 *     IopLiveDumpAllocateIoSpaceRanges
 *     IopLiveDumpAllocateMappingResources
 *     IopLiveDumpFreeIoSpaceRanges
 *     IopLiveDumpValidateParameters
 *     IopLiveDumpWriteDumpFile
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     IopLoadDriver
 *     IopLoadDriverImage
 *     IopMcCreateBufferEntry
 *     IopParseDevice
 *     IopPnPDispatch
 *     IopProcessSetInterfaceState
 *     IopQueryBusResourceUpdateInterface
 *     IopQueryDeviceResources
 *     IopQueryDockRemovalInterface
 *     IopQueryNameInternal
 *     IopQueryRegistryKeySystemPath
 *     IopQueryResourceHandlerInterface
 *     IopRaiseHardError
 *     IopReadFile
 *     IopRegisterDeviceInterface
 *     IopReportBootResources
 *     IopResourceRequirementsListToReqList
 *     IopSafebootDriverLoad
 *     IopSendMessageToTrackService
 *     IopSetEaOrQuotaInformationFile
 *     IopSetEnvironmentVariableSysEnv
 *     IopSetEnvironmentVariableTrEE
 *     IopSetFileMemoryPartitionInformation
 *     IopSetFileObjectIosbRange
 *     IopSetLockOperationProcess
 *     IopSetupArbiterAndTranslators
 *     IopStoreArcInformation
 *     IopSymlinkApplyToOpenedName
 *     IopSymlinkRememberJunction
 *     IopSymlinkUpdateECP
 *     IopTrackLink
 *     IopTranslateAndAdjustReqDesc
 *     IopTranslatorHandlerIo
 *     IopUnloadDriver
 *     IopUpdateSecureDeviceClassState
 *     IopValidateJunctionTarget
 *     IopXxxControlFile
 *     IoQueryDeviceDescription
 *     IoQueryFileDosDeviceName
 *     IoQueryFullDriverPath
 *     IoQueryInformationByName
 *     IoRaiseHardError
 *     IoRaiseInformationalHardError
 *     IoRegisterBootDriverReinitialization
 *     IoRegisterContainerNotification
 *     IoRegisterDriverReinitialization
 *     IoRegisterFsRegistrationChangeMountAware
 *     IoRegisterIoTracking
 *     IoRegisterLastChanceShutdownNotification
 *     IoRegisterPlugPlayNotification
 *     IoRegisterPriorityCallback
 *     IoRegisterShutdownNotification
 *     IoReplaceFileObjectName
 *     IoReportDetectedDevice
 *     IoReportHalResourceUsage
 *     IoReportTargetDeviceChangeAsynchronous
 *     IoRequestDeviceEjectEx
 *     IoReserveKsrPersistentMemoryEx
 *     IoSetCompletionRoutineEx
 *     IoSetShadowFileInformation
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     IovpBuildDriverObjectList
 *     IovpSessionDataCreate
 *     IoWMIAllocateInstanceIds
 *     IoWMIDeviceObjectToInstanceName
 *     IoWMIQuerySingleInstance
 *     IoWMISuggestInstanceName
 *     IoWMIWriteEvent
 *     IpmiHwpReadSpmiConfiguration
 *     IpmiLibReadSmbiosRecord38
 *     KasanDriverLoadImage
 *     KdInitSystem
 *     KdPullRemoteFileEx
 *     KdRegisterPowerHandler
 *     KdSetDbgPrintBufferSize
 *     KeAllocateCalloutStackEx
 *     KeAllocateXStateContext
 *     KeAssignCpuPartitionsToProcess
 *     KeEnableProfiling
 *     KeInitializeProcessUserCetLogging
 *     KeInitializeSecondaryInterruptServices
 *     KeInitializeTimerTable
 *     KeInitSystem
 *     KeProcessorProfileControlArea
 *     KeQueryLogicalProcessorRelationship
 *     KeQueryNumaGraph
 *     KeSetTracepoint
 *     KeStartAllProcessors
 *     KeStartProfile
 *     KiAdjustGroupConfiguration
 *     KiAllocateCpuSetData
 *     KiAllocateHeteroConfigBuffer
 *     KiAllocatePrcbThread
 *     KiApplyProcessorDpcLimits
 *     KiComputeDispatchInterruptCost
 *     KiComputeNumaCosts
 *     KiDpcRuntimeHistoryHashTableAllocate
 *     KiGetSystemServiceTraceTable
 *     KiInitializeCacheErrataSupport
 *     KiInitializeMTRR
 *     KiInsertNewDpcRuntime
 *     KiIntRedirectConnnect
 *     KiIntSteerConnect
 *     KiIntSteerInit
 *     KiLogUserCetSetContextIpValidationFailure
 *     KiPerformAutomaticGroupConfiguration
 *     KiPopulateNodeInformation
 *     KiPopulateSubNodes
 *     KiPristineTriageDumpAllocationWorker
 *     KiRegisterNmiSxCallback
 *     KiSwInterruptDispatch
 *     KiTpBuildExcludedKernelTracepointBitmap
 *     KiUpdateSavedSupervisorState
 *     KsepPoolAllocateNonPaged
 *     KsepPoolAllocatePaged
 *     LdrpQueryValueKey
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrUnloadAlternateResourceModuleEx
 *     MdlInvariantInsertMdlInfo
 *     MfgInitSystem
 *     MIDL_user_allocate
 *     MiLockPatchIatForDV
 *     MincrypK_ParseCertificateChainWithPolicy2
 *     MincryptAlloc
 *     MinCryptVerifyCertificateWithPolicy2
 *     MUIInitializeResourceLock
 *     NormalizationListEntry_Alloc
 *     NtCopyFileChunk
 *     NtCreateWorkerFactory
 *     NtDisplayString
 *     NtDrawText
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtFilterBootOption
 *     NtInitiatePowerAction
 *     NtLockFile
 *     NtMapCMFModule
 *     NtNotifyChangeDirectoryFileEx
 *     NtNotifyChangeSession
 *     NtOpenObjectAuditAlarm
 *     NtPowerInformation
 *     NtPrivilegedServiceAuditAlarm
 *     NtPrivilegeObjectAuditAlarm
 *     NtQueryDirectoryObject
 *     NtQueryEaFile
 *     NtQueryInformationCpuPartition
 *     NtQueryInformationFile
 *     NtQueryLicenseValue
 *     NtQueryQuotaInformationFile
 *     NtQuerySecurityPolicy
 *     NtQuerySystemEnvironmentValue
 *     NtQuerySystemEnvironmentValueEx
 *     NtQueryVolumeInformationFile
 *     NtQueueApcThreadEx2
 *     NtReadFileScatter
 *     NtRemoveIoCompletionEx
 *     NtSetBootEntryOrder
 *     NtSetCachedSigningLevel2
 *     NtSetDriverEntryOrder
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtSetInformationJobObject
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     NtSetSystemEnvironmentValue
 *     NtSetSystemEnvironmentValueEx
 *     NtSetSystemInformation
 *     NtSetUuidSeed
 *     NtSetVolumeInformationFile
 *     NtStartProfile
 *     NtSystemDebugControl
 *     NtTraceControl
 *     NtTranslateFilePath
 *     NtUnlockFile
 *     NtWaitForWorkViaWorkerFactory
 *     NtWriteFileGather
 *     ObCreateHandleRevocationBlock
 *     ObCreateKernelObjectsSD
 *     ObCreateObjectTypeEx
 *     ObCreateSymbolicLink
 *     ObGetObjectInformation
 *     ObGetSiloRootDirectoryPath
 *     ObInitializeProcessor
 *     ObLogSecurityDescriptor
 *     ObpAllocateAndQuerySecurityDescriptorInfo
 *     ObpCallPreOperationCallbacks
 *     ObpCaptureBoundaryDescriptor
 *     ObpCaptureObjectName
 *     ObpCreateDefaultObjectTypeSD
 *     ObpCreateHandle
 *     ObpCreateTypeArray
 *     ObpGetDosDevicesProtection
 *     ObpGetObjectRefInfo
 *     ObpGetObjectSecurity
 *     ObpGetSilosRootDirectory
 *     ObpGetTraceIndex
 *     ObpInitStackAndObjectTables
 *     ObpInitStackTrace
 *     ObpInsertDirectoryEntry
 *     ObpInsertHandleCount
 *     ObpLookupObjectName
 *     ObpParseSymbolicLinkEx
 *     ObpPushRefDerefInfo
 *     ObpRegisterObject
 *     ObpSetDeviceMap
 *     ObpSetObjectAuditInfo
 *     ObpStartRuntimeStackTrace
 *     ObRegisterCallbacks
 *     ObWaitForMultipleObjects
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     PdcPortOpenCommon
 *     PdcRwLockInitialize2
 *     PdcTaskClientRegister
 *     Pdcv2ActivationClientRegister
 *     PerfDiagpRequestState
 *     PerfDiagpSaveActiveDCLLogFileName
 *     PerfDiagpStartPerfDiagLogger
 *     PerfLogImageUnload
 *     PfFbBufferListAllocate
 *     PfFbBufferListAllocateTemporary
 *     PfpCopyUserPfnPrioRequest
 *     PfpCreateEvent
 *     PfpFileBuildReadList
 *     PfpPrefetchFiles
 *     PfpPrefetchRequest
 *     PfpPrefetchRequestPerform
 *     PfpQueryFileExtentsRequest
 *     PfpRpCHashDeleteEntries
 *     PfpRpCHashGrow
 *     PfpRpControlRequestCopy
 *     PfpRpFileKeyUpdate
 *     PfpServiceMainThreadBoostPrep
 *     PfpSourceBuildVaArray
 *     PfpStartLoggingHardFaultEvents
 *     PfpVolumeOpenAndVerify
 *     PfSetSuperfetchInformation
 *     PfSnAllocateEnablePrefetcherTimer
 *     PfSnArrayGrow
 *     PfSnAsyncPrefetchWorker
 *     PfSnBeginTrace
 *     PfSnBuildDumpFromTrace
 *     PfSnGetFileInformation
 *     PfSnGetPrefetchInstructions
 *     PfSnInitializePrefetcher
 *     PfSnOpenVolumesForPrefetch
 *     PfSnPopulateReadList
 *     PfSnPreallocatePrefetchHeader
 *     PfSnPrefetchCacheCtxStart
 *     PfSnPrefetchScenario
 *     PfSnScenarioAlloc
 *     PfSnSetAltPrefetchParam
 *     PfSnTraceBufferAllocate
 *     PfTAllocateBuffers
 *     PfTCreateTraceDump
 *     Phase1InitializationDiscard
 *     PiAuAllocateAndInitializeSid
 *     PiAuCheckClientInteractive
 *     PiAuCheckTokenMembership
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuditDeviceOperation
 *     PiAuGetDriverDataDirectorySecurityObject
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PiBuildDeviceNodeInstancePath
 *     PiCMCreateDevice
 *     PiCMEnumerateSubKeys
 *     PiCMGenerateDeviceInstance
 *     PiCMGetDeviceIdList
 *     PiCMGetDeviceInterfaceAlias
 *     PiCMGetObjectList
 *     PiCMGetObjectProperty
 *     PiCMGetObjectPropertyKeys
 *     PiCMGetRegistryProperty
 *     PiCMGetRelatedDeviceInstance
 *     PiCMQueryRemove
 *     PiControlAllocateBufferForUserModeCaller
 *     PiControlGetDeviceStack
 *     PiControlGetSetDeviceStatus
 *     PiControlMakeUserModeCallersCopy
 *     PiCreateDriverSwDeviceCallback
 *     PiDcAllocateGenericTableEntry
 *     PiDcInitUpdateProperties
 *     PiDcResetChildDeviceContainerCallback
 *     PiDeferSetInterfaceState
 *     PiDevCfgConfigureDevice
 *     PiDevCfgConfigureDeviceInterfaces
 *     PiDevCfgConfigureSoftwareDevices
 *     PiDevCfgConvertPropertyFromValue
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgCopyObjectProperties
 *     PiDevCfgCopyVariableData
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiDevCfgInitDriverDatabaseCallback
 *     PiDevCfgInitResolveContext
 *     PiDevCfgProcessDeviceCallback
 *     PiDevCfgPushCopyKeyEntry
 *     PiDevCfgPushDriverNodeEntry
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDevCfgQueryDriverNode
 *     PiDevCfgQueryIncludedDriverNode
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgQueryPolicyStringList
 *     PiDevCfgQueryResolveValue
 *     PiDevCfgResolveMultiSzValue
 *     PiDevCfgResolveVariable
 *     PiDevCfgResolveVariableConstant
 *     PiDevCfgResolveVariableDeviceProperty
 *     PiDevCfgResolveVariableExpression
 *     PiDevCfgResolveVariableFormatString
 *     PiDevCfgResolveVariableGenerateGuid
 *     PiDevCfgResolveVariableKeyHandle
 *     PiDevCfgResolveVariableKeyValue
 *     PiDeviceRegistration
 *     PiDmaGuardQueueInsertEntry
 *     PiDmAllocateGenericTableEntry
 *     PiDmCacheDataEncode
 *     PiDmListEnumObjectsWithCallback
 *     PiDmListInitEnumCallback
 *     PiDmObjectCreate
 *     PiDmObjectManagerPopulate
 *     PiDmObjectProcessPropertyChange
 *     PiDqActionDataCreate
 *     PiDqActionDataGetRequestedProperties
 *     PiDqAllocateGenericTableEntry
 *     PiDqGetRelativeObjectRegPath
 *     PiDqGrowPropertyArray
 *     PiDqIrpQueryCreate
 *     PiDqObjectActionQueueEntryCreate
 *     PiDqObjectManagerServiceActionQueue
 *     PiDqPnPGetObjectProperty
 *     PiDqPnPGetObjectPropertyKeys
 *     PiDqPnPGetObjectPropertyLocales
 *     PiDqQueryActionQueueEntryCreate
 *     PiDqQueryCreate
 *     PiDqQueryEvaluateFilter
 *     PiDqSerializationAlloc
 *     PiDrvDbCreateNode
 *     PiDrvDbEnumDriverStoreNodes
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbOverlayNodeHive
 *     PiDrvDbQuerySyncNodesUpdated
 *     PiDrvDbRegisterNode
 *     PiDrvDbRegisterNodeCallback
 *     PiDrvDbResolveFilePathKeyValues
 *     PiEventAllocatePendingEjectRelations
 *     PiFindDevInstMatch
 *     PiGetDefaultMessageString
 *     PiGetDeviceRegProperty
 *     PiGetStateRootPath
 *     PiInitializeDevice
 *     PiIommuAllocateExtension
 *     PiLastGoodCopyKeyContents
 *     PiLastGoodRevertCopyCallback
 *     PiLastGoodRevertLastKnownDirectory
 *     PiNormalizeDeviceText
 *     PiNotifyCiDriverBlocked
 *     pIoQueryBusDescription
 *     PipAddBindingId
 *     PipAddRequestToEdge
 *     PipAllocateDeviceNode
 *     PipApplyFunctionToServiceInstances
 *     PipCallDriverAddDevice
 *     PipCallDriverAddDeviceQueryRoutine
 *     PipCreateComputerId
 *     PipCreateDependencyNode
 *     PipCreateEntry
 *     PipCreateNewDependencyEdge
 *     PipEnumeratePersistedMemoryCallback
 *     PipFindDeviceOverrideEntry
 *     PipGenerateContainerID
 *     PipGetDeviceObjectLocation
 *     PipGetPersistentMemory
 *     PipGetRegistrySecurityWithFallback
 *     PipInitComputerIds
 *     PipInitDeviceOverrideCache
 *     PipIommuRetrieveDeviceId
 *     PipMakeGloballyUniqueId
 *     PipMigrateCleanServiceCallback
 *     PiPnpAddDeviceToPdoDeviceListEnumContext
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGatherContainerRemoveInfo
 *     PiPnpRtlGatherDeviceDeleteInfo
 *     PiPnpRtlGatherInstallerClassChangeInfo
 *     PiPnpRtlGatherInterfaceDeleteInfo
 *     PiPnpRtlGatherPanelRemoveInfo
 *     PiPnpRtlGetFilteredDeviceList
 *     PiPnpRtlInterfaceFilterCallback
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventCreate
 *     PiPnpRtlObjectEventWorker
 *     PiPnpRtlOperationAllocateGenericTableEntry
 *     PiPnpRtlServiceFilterCallback
 *     PipProcessPendingObjects
 *     PipResetDevices
 *     PiProcessDriverInstance
 *     PiProcessNewDeviceNodeAsync
 *     PiProfileUpdateDeviceTree
 *     PipUpdateDeviceProducts
 *     PipUpdateSetupOobeCompleteWnfCallback
 *     PiQueryDeviceRelations
 *     PiQueryPowerDependencyRelations
 *     PiQueryPowerRelations
 *     PiQueryRemovableDeviceOverride
 *     PiRegisterKernelSoftRestartNotification
 *     PiSwAddPdoAssociation
 *     PiSwAllocateGenericTableEntry
 *     PiSwDeviceCreate
 *     PiSwDeviceMakeCompatibleIds
 *     PiSwInterfaceCreate
 *     PiSwIrpStartCreateWorker
 *     PiSwPdoPnPDispatch
 *     PiSwPnPInfoInit
 *     PiSwQueuedCreateInfoCreate
 *     PiSwUpdateArrayProperties
 *     PiUEventInitClientRegistrationContext
 *     PiUEventNotifyClient
 *     PiUEventNotifyTargetDeviceChange
 *     PiUEventNotifyUserMode
 *     PiUEventProcessBroadcastNotifications
 *     PiUEventQueueBroadcastEventEntry
 *     PiUpdateDriverDBCache
 *     PnpAddVetoInformation
 *     PnpAllocateAndEnableEventWatchdog
 *     PnpAllocateCriticalMemory
 *     PnpAllocateDeviceInstancePath
 *     PnpAllocateGenericTableEntry
 *     PnpAllocateMultiSZ
 *     PnpAllocatePWSTR
 *     PnpBootPhaseComplete
 *     PnpBuildCmResourceList
 *     PnpBuildUnsafeRemovalDeviceList
 *     PnpBusTypeGuidGetIndex
 *     PnpBusTypeGuidInitialize
 *     PnpCallDriverQueryServiceHelper
 *     PnpCheckDeviceIdsChanged
 *     PnpCmResourcesToIoResources
 *     PnpConcatPWSTR
 *     PnpCopyDevProperty
 *     PnpCopyDevPropertyArray
 *     PnpCopyResourceList
 *     PnpCreateDeviceEventEntry
 *     PnpDeferNotification
 *     PnpDelayedRemoveWorkerContextCreate
 *     PnpDeleteDeviceInterfaces
 *     PnpDeviceCompletionRequestCreate
 *     PnpDisableDeviceInterfaces
 *     PnpFilterResourceRequirementsList
 *     PnpGetDeviceLocationStrings
 *     PnpGetDeviceResourcesFromRegistry
 *     PnpGetObjectProperty
 *     PnpGetProcessCommandLine
 *     PnpHardwareConfigCreateBootDriverFlags
 *     PnpInitializeDeviceEvents
 *     PnpInitializeNotifyEntry
 *     PnpInsertEventInQueue
 *     PnpLogDeviceConflictingResource
 *     PnpLookupArbitersNewResources
 *     PnpMergeFilteredResourceRequirementsList
 *     PnpProcessAssignResources
 *     PnpProfileUpdateHardwareProfile
 *     PnpQueueQueryAndRemoveEvent
 *     PnprAddMemoryResources
 *     PnprAddProcessorResources
 *     PnprAllocateMappingReserves
 *     PnprCollectResources
 *     PnpReadDeviceConfiguration
 *     PnpRebalance
 *     PnpRecordBlackboxDelayedRemoveWorkerInformation
 *     PnpRecordBlackboxDeviceCompletionQueueInformation
 *     PnpRecordBlackboxPnpEventInformation
 *     PnpRecordBlackboxPnpEventWorkerInformation
 *     PnpRegMultiSzToUnicodeStrings
 *     PnpRemoveLockedDeviceNode
 *     PnpReplacePartitionUnit
 *     PnpRequestDeviceAction
 *     PnprGetPluginDriverImagePath
 *     PnprInitiateReplaceOperation
 *     PnprMmAddRange
 *     PnpSetInterruptInformation
 *     PnpUnicodeStringToWstr
 *     PnpUnloadAttachedDriver
 *     PoCreateThermalRequest
 *     PoDiagCaptureUsermodeStack
 *     PoDisableSleepStates
 *     PoFxAddComponentRelation
 *     PoFxAddDeviceRelation
 *     PoFxRegisterDebugger
 *     PoFxSetTargetDripsDevicePowerState
 *     PoInitializeBroadcast
 *     PopAdaptiveGetSystemInitiatedRebootTargetBootEntry
 *     PopAnsiStringToUnicodeString
 *     PopAssociateThermalRequest
 *     PopBcdReadElement
 *     PopBcdSetDefaultResumeObjectElements
 *     PopBcdSetupResumeObject
 *     PopBlackBoxDirectAccess
 *     PopBlackBoxUpdate
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PopBootStatSet
 *     PopCaptureReasonContext
 *     PopCloneRange
 *     PopCloneUnicodeString
 *     PopConnectToPolicyDevice
 *     PopCreateHiberFile
 *     PopCreateHiberFileSecurityDescriptor
 *     PopCreateTimebrokerServiceSid
 *     PopDetectSimulatedHeteroProcessors
 *     PopDiagQueryDevicePropertyString
 *     PopDiagTraceCsExitReason
 *     PopDiagTraceFirmwareS3Stats
 *     PopDiagTracePowerRequestCreate
 *     PopDiagTraceThermalRequest
 *     PopDirectedDripsDiagBroadcastTreeBegin
 *     PopDirectedDripsDiagCreateDeviceDiagnostic
 *     PopDirectedDripsDiagInsertErrorRecord
 *     PopDirectedDripsUmCreateTestDevice
 *     PopDirectedDripsUmQueryCapabilities
 *     PopDirectedDripsUmTestDeviceAllocate
 *     PopEnableHiberFile
 *     PopEtAggregateGet
 *     PopEtBucketsAllocate
 *     PopEtInit
 *     PopEtInternerAllocate
 *     PopEtProcessSnapshotCreate
 *     PopExtendConnectionState
 *     PopFxBuildDripsBlockingDeviceList
 *     PopFxConvertV1Components
 *     PopFxCreateDeviceCommon
 *     PopFxDuplicateUniqueId
 *     PopFxInitializeSocSubsystemStaticInfo
 *     PopFxLogSocSubsystemMetadata
 *     PopFxPepPerfInfoQuery
 *     PopFxQueryBiosDeviceName
 *     PopFxRegisterComponentPerfStates
 *     PopFxRegisterDeviceWorker
 *     PopFxRegisterPluginEx
 *     PopFxTraceDeviceRegistration
 *     PopFxTracePerfRegistration
 *     PopFxVerifyDependencies
 *     PopGenerateDeviceFriendlyName
 *     PopGetBitlockerKeyLocation
 *     PopGetCurrentWakeInfos
 *     PopGetDope
 *     PopGetHwConfigurationSignature
 *     PopGetPowerRequestListInfo
 *     PopHiberInitializeResources
 *     PopIdleWakeGenerateDescriptionString
 *     PopIdleWakeGenerateInterruptDescriptionString
 *     PopIdleWakeNotifyModernStandbyEnter
 *     PopIdleWakeSystemImageCallback
 *     PopInitHiberPersistedRegValues
 *     PopInitializeHibernateGlobals
 *     PopInitPlatformSettings
 *     PopLoadResumeContext
 *     PopLogDisabledSleepReason
 *     PopLoggingInformation
 *     PopLogSleepDisabled
 *     PopNetInitialize
 *     PopNewWakeInfo
 *     PopNewWakeSource
 *     PopPdcCsDeviceNotification
 *     PopPepRegisterDevice
 *     PopPlInitComponent
 *     PopPlInitComponents
 *     PopPlInitDevice
 *     PopPlInitDevices
 *     PopPlInitPowerPlane
 *     PopPlInitWString
 *     PopPluginQuerySocSubsystemMetadata
 *     PopPowerAggregatorSnapDiagnosticContext
 *     PopPowerInformationInternal
 *     PopPowerRequestStatsDatabaseAllocate
 *     PopPowerRequestStatsGetIdForBlocker
 *     PopPowerRequestStatsGetIdForRequest
 *     PopPowerRequestStatsIdConcat
 *     PopPreallocateHibernateMemory
 *     PopProcessWakeSourceWork
 *     PopReadPagesFromHiberFile
 *     PopReadRegKeyValue
 *     PopRecordPepWorkorderBlackboxInformation
 *     PopRecordPoIrpBlackboxInformation
 *     PopRecordPowerWatchdogBlackboxInformation
 *     PopRegisterCoolingExtensionProtection
 *     PopRegisterEnergyEstimation
 *     PopRequestShutdownWait
 *     PopSetHiberFileMcb
 *     PopSetPowerSettingValue
 *     PopSetWatchdog
 *     PopShutdownListenerInsertCallback
 *     PopSnapSystemIdleContext
 *     PopThermalHandlePreviousShutdown
 *     PopTraceThermalRequestActiveActivity
 *     PopTraceThermalRequestPassiveHistogram
 *     PopTransitionCheckpoint
 *     PopUmpoInitializeChannel
 *     PopUmpoProcessMessages
 *     PopUmpoSendPowerMessage
 *     PopUmpoSendPowerRequestCreate
 *     PopUmpoSendPowerRequestOverrideQuery
 *     PopUnicodeStringDeepCopy
 *     PopUpdateWakeSource
 *     PopWakeSourceGetDeviceProperty
 *     PoRegisterCoalescingCallback
 *     PoRegisterPowerSettingCallback
 *     PpBootDDBHelper
 *     PpForEachDeviceInstanceDriver
 *     PpmAllocatePerfCheck
 *     PpmAllocateQueryTable
 *     PpmAllocWmiEvent
 *     PpmEventHgsHardwareTable
 *     PpmEventHgsNormalizedTable
 *     PpmEventTraceCoordinatedIdleStates
 *     PpmEventTraceHeteroSets
 *     PpmEventTracePlatformIdleAccounting
 *     PpmEventTracePreVetoAccounting
 *     PpmEventTraceProcessorIdle
 *     PpmEventTraceProcessorIdleAccounting
 *     PpmEventTraceProcessorPerformanceDomainRundown
 *     PpmHeteroInitializeFeedbackClass
 *     PpmIdleAllocateVetoReasons
 *     PpmIdleGetConcurrencyStats
 *     PpmIdleInitializeConcurrency
 *     PpmIdleRegisterDefaultStates
 *     PpmInitHeteroEngine
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallNewIdleStates
 *     PpmInstallPlatformIdleStates
 *     PpmParkInitialize
 *     PpmParkRegisterParking
 *     PpmParkSteerInterrupts
 *     PpmPerfResizeHistory
 *     PpmQueryPlatformStateResidency
 *     PpmRegisterPerfStates
 *     PpmRegisterProfiles
 *     PpmRegisterVetoList
 *     PpmSetSimulatedLoad
 *     PpmUpdateIdleVeto
 *     PpmWmiIdleAccountingProcedure
 *     PsAdjustBasicEnclaveThreadList
 *     PsAllocateAffinityToken
 *     PsBoostThreadIoEx
 *     PsCreateVsmEnclave
 *     PsDispatchIumService
 *     PsGetAllocatedFullProcessImageName
 *     PsGetProcessEnclaveModuleInfo
 *     PsInitializeBootCpuPartitions
 *     PsInitializeQuotaSystem
 *     PsInitializeVsmEnclave
 *     PsLoadVsmEnclaveData
 *     PspAddProcessToWorkingSetChangeList
 *     PspAddSchedulingGroupToJobChain
 *     PspAllocateAndQueryNotificationChannel
 *     PspAllocateProcess
 *     PspAllocateRateControl
 *     PspAllocateThread
 *     PspAllocStorage
 *     PspAssignCpuPartitionsToProcess
 *     PspAssignProcessQuotaBlock
 *     PspBuildCreateProcessContext
 *     PspCaptureUserProcessParameters
 *     PspConvertSiloToServerSilo
 *     PspCreateSecureThread
 *     PspEnableProcessOptionalXStateFeatures
 *     PspEstablishJobHierarchy
 *     PspInitializeCpuPartitionsDefaultSd
 *     PspInitializeFullProcessImageName
 *     PspInitializeProtectedProcessParameters
 *     PspInitializeSiloStructures
 *     PspInitializeSystemPartitionPhase0
 *     PspInitPhase0
 *     PspInsertProperty
 *     PspInsertThread
 *     PspIsDfssEnabled
 *     PspIumAllocatePartitionState
 *     PspIumAllocateSecurePool
 *     PspLazyInitializeStorageExpansion
 *     PspPrepareEnclaveThreadWait
 *     PspQueryRateControlHistory
 *     PspReadDfssConfigurationValues
 *     PspReadIFEONodeOptions
 *     PspReadIFEOPerfOptions
 *     PspRecheckThreadOptionalXStateFeatures
 *     PspRecordCrashedProcessIntoBlackbox
 *     PspSetJobIoRateControlForVolume
 *     PspSetMinimalProcessName
 *     PspSiloInitializeSystemRootSymlink
 *     PspVsmEnclaveHashAllocator
 *     PsRegisterSiloMonitor
 *     PsRegisterSyscallProvider
 *     PsSetCpuQuotaInformation
 *     PsSetProcessWin32Process
 *     QueryRegistryHideMachine
 *     ResFwpPageOutBackground
 *     RtlAcquirePrivilege
 *     RtlAddDynamicEHContinuationTarget
 *     RtlAddDynamicEnforcedAddressRange
 *     RtlAddResourceAttributeAce
 *     RtlAllocateAndInitializeSidEx
 *     RtlCheckBootStatusIntegrity
 *     RtlCheckXfgFailureInformation
 *     RtlCompareExchangePointerMapping
 *     RtlCompareExchangePropertyStore
 *     RtlCreateRvaList
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlExpandHashTable
 *     RtlGenerateClass5Guid
 *     RtlGetAppContainerParent
 *     RtlGetPersistedStateLocation
 *     RtlIdnToUnicode
 *     RtlInitializeBootStatDataCache
 *     RtlInitializeExceptionLog
 *     RtlInsertDynamicFunctionTable
 *     RtlIsUntrustedObject
 *     RtlNormalizeSecurityDescriptor
 *     RtlpAllocateAtom
 *     RtlpAllocateSecondLevelDir
 *     RtlpAllocDeallocQueryBuffer
 *     RtlpAllowsLowBoxAccess
 *     RtlpCombineAcls
 *     RtlpComputeMergedAcl
 *     RtlpCreateHashTable
 *     RtlpCreateServerAcl
 *     RtlpCtAllocateMemory
 *     RtlpCtContextInit
 *     RtlpCtInitializeNotificationEvent
 *     RtlpCtInitializeWorkItem
 *     RtlpFcNotifyFeatureUsageTarget
 *     RtlpFlsHeapAlloc
 *     RtlpFlsSetValue
 *     RtlpGetBootStatusPathFromRegistry
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetWindowsPolicy
 *     RtlpIdnToUnicodeWorker
 *     RtlpIsNameInExpressionPrivate
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegCreateKernelRegistryInfo
 *     RtlpMuiRegCreateRegistryInfo
 *     RtlpMuiRegLoadLicInformation
 *     RtlpNameprepAsciiWorker
 *     RtlpNewSecurityObject
 *     RtlpProcessIFEOKeyFilter
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolCreateSecurityDescriptor
 *     RtlpTraceDatabaseAllocate
 *     RtlpUpcaseUnicodeStringPrivate
 *     RtlQueryImageFileKeyOption
 *     RtlQueryModuleInformation
 *     RtlQueryRegistryValueWithFallback
 *     RtlUpdateImportRelocationsInImage
 *     SaveNodeDistanceInformation
 *     SbpAddTransportToInstance
 *     SbpStartLanman
 *     SeAccessCheckByType
 *     SeAppendPrivileges
 *     SeAuditProcessCreation
 *     SeCaptureObjectTypeList
 *     SeCaptureUnicodeStringStructures
 *     SeCodeIntegritySetInformationProcess
 *     SecureDump_ConvertToRsaBlob
 *     SecureDump_EncryptSymmetricKeyWithPublicKey
 *     SecureDump_LoadCertAndProvisionKey
 *     SecureDump_ReadRegistry
 *     SecureDump_SymmetricEncryptionSetup
 *     SeLogAccessFailure
 *     SeMakeAnonymousLogonToken
 *     SeMakeAnonymousLogonTokenNoEveryone
 *     SeMakeSystemToken
 *     SendCaptureStateNotificationsWorker
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeOpenObjectForDeleteAuditAlarmWithTransaction
 *     SepAccessCheckAndAuditAlarm
 *     SepAddLuidToIndexEntry
 *     SepAddTokenLogonSession
 *     SepAddTokenOriginClaim
 *     SepAdtDetermineInsertQueue
 *     SepAdtLogAuditRecord
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtStagingEvent
 *     SepAdtTokenRightAdjusted
 *     SepAllocateAndInitializeCachedHandleEntry
 *     SepAppendAceToTokenDefaultDacl
 *     SepAppendAceToTokenObjectAcl
 *     SepAssemblePrivileges
 *     SepBuildCapPolicyTable
 *     SepBuildDefaultCap
 *     SepBuildDefaultCape
 *     SepCaptureFqbnArray
 *     SepCaptureHandles
 *     SepCaptureInt64Array
 *     SepCaptureOctetStringArray
 *     SepCaptureTokenSecurityAttributesAndOperationsInformation
 *     SepCaptureTokenSecurityAttributesInformation
 *     SepCaptureTokenSecurityOperations
 *     SepCaptureUnicodeStringArray
 *     SepCheckAndCopySelfRelativeSD
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepCommonAccessCheckEx
 *     SepCopyObjectTypeList
 *     SepCreateClaimAttributes
 *     SepCreateImpersonationTokenDacl
 *     SepCreateLogonSessionTrack
 *     SepCreateSidValuesBlock
 *     SepCreateTokenEx
 *     SepDuplicateClaimAttributes
 *     SepDuplicateSid
 *     SepDuplicateToken
 *     SepExpandDynamic
 *     SepExpandSingletonArrays
 *     SepFilterToken
 *     SepFlattenAcl
 *     SepGetLearningModeObjectInformation
 *     SepGetLogonSessionAccountInfo
 *     SepGetLowBoxNumberEntry
 *     SepGetSidValuesDump
 *     SepGetTokenSessionMapEntry
 *     SepInformFileSystemsOfDeletedLogon
 *     SepInformLsaOfDeletedLogon
 *     SepInitializationPhase1
 *     SepInitializeLowBoxNumberTable
 *     SepInitializeSingletonAttributesStructures
 *     SepInitProcessAuditSd
 *     SepInitSystemDacls
 *     SepInsertOrReferenceSharedSidEntries
 *     SepLengthSidAndAttributesArray
 *     SepLoadNgenLocations
 *     SepMandatorySubProcessToken
 *     SepProbeAndCaptureString_U
 *     SepQueryNameString
 *     SepQueryTypeString
 *     SepReadAndInsertCaps
 *     SepReadAndPopulateCapes
 *     SepReadSingleCap
 *     SePrivilegePolicyCheck
 *     SepRmCapPoolExpand
 *     SepRmDbInitialization
 *     SepRmFetchGlobalSacl
 *     SepRmGlobalSaclSetWrkr
 *     SepScheduleImageVerificationCallbacks
 *     SepSecureBootCorrectBcd
 *     SepSecureBootUpdateBcdDataForRule
 *     SepSetProcessTrustLabelAceForToken
 *     SepSetSingletonEntry
 *     SepSetSystemPaths
 *     SepSetTokenCachedHandles
 *     SepSetTokenCapabilities
 *     SepSetTokenPackage
 *     SepUpdateLogonSessionTrack
 *     SepValidateAndCopyGlobalEntry
 *     SepVariableInitialization
 *     SepVerifyDesktopAppxImage
 *     SepVerifyDesktopAppxPackageName
 *     SeQueryInformationToken
 *     SeRegisterLogonSessionTerminatedRoutine
 *     SeRegisterLogonSessionTerminatedRoutineEx
 *     SeRmReferenceFindCapName
 *     SeSecureBootRegisterPolicy
 *     SeSetLearningModeObjectInformation
 *     SiBootEntryGetNtFilePath
 *     SiGetBiosSystemDisk
 *     SiGetBiosSystemPartition
 *     SiGetBootDeviceName
 *     SiGetDriveLayoutInformation
 *     SiGetEfiSystemDevice
 *     SiGetEspFromFirmware
 *     SiGetRegistryValue
 *     SiQueryProperty
 *     SiQuerySystemInformationString
 *     SiTranslateSymbolicLink
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerFromComponent
 *     SleepstudyHelperCreateBlockerFromDevice
 *     SleepstudyHelperSetBlockerVerboseDescription
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 *     SLUpdateLicenseDataInternal
 *     SmArrayGrow
 *     SmBinaryArrayGrow
 *     SmFpAllocate
 *     SmFpPreAllocate
 *     SmHpBufferAlloc
 *     SmKmAllocateMdlForLock
 *     SmKmStoreFileMakeSecurityDescriptor
 *     SmPrepareForFatalHeapCorruption
 *     SmPrepareForFatalPageError
 *     SPCallServerHandleAuthenticateCaller
 *     SPCallServerHandleCheckLicense
 *     SPCallServerHandleClepKdf
 *     SPCallServerHandleClepSign
 *     SPCallServerHandleFileIntegrityQuery
 *     SPCallServerHandleFileIntegrityUpdate
 *     SPCallServerHandleFileUsnQuery
 *     SPCallServerHandleGetAppPolicyValue
 *     SPCallServerHandleGetCurrentHardwareID
 *     SPCallServerHandleGetLicenseChallenge
 *     SPCallServerHandleIsAppLicensed
 *     SPCallServerHandleRemoveLicense
 *     SPCallServerHandleUpdateLicense
 *     SPCallServerHandleUpdatePolicies
 *     SPCallServerHandleWaitForDisplayWindow
 *     SpRegOpenRedirectedKey
 *     SshpAlpcInitialize
 *     SshpAlpcMessageCallback
 *     SshpGenerateDeviceFriendlyName
 *     SshpGenerateDeviceVerboseDescription
 *     SSHSupportAllocateNonPaged
 *     SSHSupportAllocatePaged
 *     StartFirstUserProcess
 *     StEtaStart
 *     sub_1403E8970
 *     sub_14060A908
 *     sub_14066EF0C
 *     sub_140693C40
 *     sub_140696B70
 *     sub_140A4C864
 *     sub_140A4CC54
 *     sub_140A4D040
 *     sub_140A4D410
 *     sub_140A4D650
 *     sub_140A4DBA0
 *     sub_140A4E150
 *     sub_140A4E504
 *     sub_140A4EBD8
 *     sub_140A4EE94
 *     sub_140A4F42C
 *     sub_140A4F848
 *     sub_140A4FC5C
 *     sub_140B1B730
 *     TtmDispatchApi
 *     TtmInitCurrentSession
 *     TtmiSetDisplayPowerRequest
 *     TtmiWriteEventToSingleQueue
 *     TtmNotifyDeviceArrival
 *     TtmpInsertPowerRequestToSession
 *     TtmpPowerRequestHashAllocator
 *     TtmpQueueTerminalDisplayStateOntoDevice
 *     VerifierExAllocatePool2
 *     VfAddVerifierEntry
 *     VfAllocateDomainCommonBuffer
 *     VfAvlInitializeTreeEx
 *     VfAvlReserveNode
 *     VfDeadlockInitialize
 *     VfDifAllocateCallbackStorage
 *     VfDifCaptureDriverEntry
 *     VfGetVerifierInformation
 *     VfHandlePoolAlloc
 *     VfInitializeBranchTracing
 *     VfInitVerifierComponents
 *     VfIrpLogRecordEvent
 *     VfIrpLogRetrieveWmiData
 *     VfProbeAndCaptureUnicodeStringBuffer
 *     VfPtGenerateTraceInformation
 *     VfSuspectDriversAllocateEntry
 *     VfSuspectExcludedDriversAllocateEntry
 *     VfTargetEtwRegister
 *     VfTargetReplaceIoCallbacks
 *     VfThunkAddSpecialDriverThunks
 *     VfThunkApplyDriverAddedThunks
 *     VfVolatileRemoveDifVerification
 *     VfVolatileSetDifRuleClass
 *     VhdiAutoAttachOneVhd
 *     VhdiInitializeBootDisk
 *     VhdiMountVhdFile
 *     VhdInitialize
 *     VhdiQueryVolumeVhdFilePath
 *     VhdiVerifyBootDisk
 *     ViAllocateContiguousMemory
 *     ViAllocateMapRegisterFile
 *     ViCtxAllocateIsrContext
 *     ViDdiDriverEntry
 *     ViFaultsAddAppNoDuplicates
 *     ViFaultsAddTagNoDuplicates
 *     ViGrowPoolAllocation
 *     ViHookDmaAdapter
 *     ViInitializeLocalSystemDescriptor
 *     ViIovInitialization
 *     ViIrpAllocateLockedPacket
 *     ViPendingDelayCompletion
 *     ViPtAllocPoolInfoCallback
 *     ViSpecialAllocateCommonBuffer
 *     ViTargetDriversAllocateVerifiedData
 *     ViTargetTrackContiguousMemory
 *     ViThunkCreateSharedExportInformation
 *     ViThunkCreateThunkTable
 *     ViThunkFindAllSpecialTables
 *     VmpAllocateMemoryRanges
 *     VmpPrefetchForVirtualFault
 *     VmpPrefetchVirtualAddresses
 *     VmpProcessContextSetup
 *     VmPrefetchVirtualAddresses
 *     VrpAllocateDiffHiveEntry
 *     VrpAllocateKeyContext
 *     VrpBuildKeyPath
 *     VrpCreateNamespaceNode
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlInitializeJobForVreg
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpInitializeLoadedDifferencingHives
 *     VrpPostEnumerateKey
 *     VrpPreLoadKey
 *     VrpPreOpenOrCreate
 *     VrpProcessBufferParameter
 *     VslAllocatePool
 *     VslConnectSwInterrupt
 *     VslGetEtwDebugId
 *     VslObtainHotPatchUndoTable
 *     VslpIumPhase0Initialize
 *     VslpLockPagesForTransfer
 *     VslpVerifySessionSpace
 *     VslRegisterBootDrivers
 *     VslStartSecureProcessor
 *     VslTransformDumpKey
 *     WbAlloc
 *     WdipAccessCheck
 *     WdipSemAllocatePool
 *     WdipSemLoadLocalGroupPolicy
 *     WdtpAllocateTimer
 *     WheaAddErrorSource
 *     WheaAddErrorSourceDeviceDriver
 *     WheaInitializeProcessor
 *     WheapAllocErrorRecord
 *     WheapCreatePerProcessorInfo
 *     WheaPersistBadPageToBcd
 *     WheaPersistBadPageToRegistry
 *     WheapInitErrorReportDeviceDriver
 *     WheapInitializeErrorSource
 *     WheapInitializeErrorSourceTable
 *     WheapLogInitEvent
 *     WheapPfaMemoryCheck
 *     WheapReportPersistedErrorRecord
 *     WheapSaveRecordForLiveDump
 *     WheapTrackPendingPage
 *     WheaRegisterInUsePageOfflineNotification
 *     WmipAddMofResource
 *     WmipAddProviderIdToPIList
 *     WmipAllocateSingleInstanceWnode
 *     WmipAllocGuidEntry
 *     WmipBuildInstanceSet
 *     WmipBuildTraceDeviceList
 *     WmipCachePtrs
 *     WmipCountedToSz
 *     WmipDereferenceEvent
 *     WmipGenerateBinaryMofNotification
 *     WmipGenerateMofResourceNotification
 *     WmipGetGuidSecurityDescriptor
 *     WmipGetRegistryHideMachine
 *     WmipGetSysIds
 *     WmipIncludeStaticNames
 *     WmipInitializeSecurity
 *     WmipInsertMofResource
 *     WmipLegacyEtwCallback
 *     WmipQueryAllDataMultiple
 *     WmipQuerySingleMultiple
 *     WmipQueueLegacyEtwWork
 *     WmipQueueNotification
 *     WmipQueueRegWork
 *     WmipReceiveNotifications
 *     WmipRegisterEtwProvider
 *     WmipRegisterOrUpdateDS
 *     WmipSaveGuidSecurityDescriptor
 *     WmipSDRegistryQueryRoutine
 *     WmipSecurityMethod
 *     WmipSendEnableDisableRequest
 *     WmipSendGuidUpdateNotifications
 *     WmipUnregisterEtwProvider
 *     WmiVerifierCopyEvent
 * Callees:
 *     ExFreePoolWithTag
 *     ExGetHeapFromVA
 *     ExpAllocatePoolWithTagFromNode
 *     ExpHpIsSpecialPoolHeap
 *     ExpStampBigPoolEntry
 *     KeBugCheckEx
 *     ObpPushStackInfo
 *     PspExpandQuota
 *     PspInterlockedMaxQuota
 *     RtlRaiseStatus
 */

PVOID ExAllocatePool2(POOL_FLAGS Flags, SIZE_T NumberOfBytes, ULONG Tag)
{
  PVOID v3; // rdi
  __int16 v7; // r11
  char v8; // dl
  char v9; // r8
  int v10; // r9d
  int v11; // ecx
  int v12; // esi
  int v13; // r9d
  int v15; // ecx
  int v16; // ecx
  __int64 Process; // r15
  ULONG_PTR PoolWithTagFromNode; // r13
  ULONG_PTR v19; // r8
  ULONG_PTR v20; // rdx
  __int16 v21; // cx
  unsigned __int64 v22; // rax
  __int64 v23; // r10
  unsigned __int64 *v24; // r12
  char v25; // r9
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // rdx
  bool v29; // zf
  signed __int64 v30; // rax
  __int64 v31; // r10
  char v32; // r9
  signed __int64 v33; // rdx
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rcx
  ULONG_PTR v37; // rbx
  _BYTE *BugCheckParameter4; // rdx
  signed __int64 v39; // rbp
  unsigned __int64 v40; // rax
  ULONG_PTR HeapFromVA; // rax
  NTSTATUS v42; // ecx
  signed __int32 v43[8]; // [rsp+0h] [rbp-A8h] BYREF
  int v44; // [rsp+30h] [rbp-78h]
  __int64 v45; // [rsp+38h] [rbp-70h] BYREF
  unsigned __int64 v46; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 v47; // [rsp+48h] [rbp-60h]
  __int64 v48; // [rsp+50h] [rbp-58h]
  __int64 v49; // [rsp+58h] [rbp-50h]
  ULONG_PTR v50; // [rsp+60h] [rbp-48h]
  char v51; // [rsp+C0h] [rbp+18h]
  __int64 v52; // [rsp+C8h] [rbp+20h] BYREF

  v3 = 0LL;
  v7 = 0;
  if ( !Tag )
  {
    goto LABEL_90;
  }
  v8 = 0;
  v9 = 0;
  if ( (Flags & 0xFFFFF810) != 0 )
  {
    goto LABEL_90;
  }
  if ( (Flags & 0x1C0) == 0x40 )
  {
    v10 = 512;
    goto LABEL_8;
  }
  if ( (Flags & 0x1C0) == 0x80 )
  {
    v10 = 0;
    goto LABEL_8;
  }
  if ( (Flags & 0x1C0) != 0x100 )
  {
LABEL_90:
    v42 = STATUS_INVALID_PARAMETER;
    goto LABEL_91;
  }
  v10 = 1;
  if ( (Flags & 0x10) != 0 )
  {
    v10 = -2147483647;
  }
LABEL_8:
  v11 = v10 | 0x20;
  if ( (Flags & 4) == 0 )
  {
    v11 = v10;
  }
  v12 = v11 | 0x400;
  if ( (Flags & 2) != 0 )
  {
    v12 = v11;
  }
  if ( (Flags & 0x100000629LL) != 0 )
  {
    v15 = v12 | 4;
    if ( (Flags & 8) == 0 )
    {
      v15 = v12;
    }
    v12 = v15;
    if ( (Flags & 0x200) != 0 )
    {
      v12 = v15 | 0x80;
    }
    if ( (Flags & 0x400) != 0 )
    {
      v12 |= 0x40u;
    }
    v16 = v12;
    if ( (Flags & 1) != 0 )
    {
      v12 |= 8u;
      v8 = 1;
      if ( (Flags & 0x20) != 0 )
      {
        v12 = v16;
      }
    }
    else if ( (Flags & 0x20) != 0 )
    {
      v12 |= 0x10u;
    }
    if ( (Flags & 0x100000000LL) != 0 )
    {
      v9 = 1;
    }
  }
  if ( v9 )
  {
    v7 = 1;
  }
  v13 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  if ( v8 )
  {
    LODWORD(v52) = 0;
    v45 = 0LL;
    v44 = v12 & 8;
    if ( (v12 & 8) != 0 )
    {
      v12 &= ~8u;
    }
    Process = (__int64)KeGetCurrentThread()->ApcState.Process;
    if ( (PEPROCESS)Process != PsInitialSystemProcess )
    {
      v12 += 8;
    }
    PoolWithTagFromNode = (ULONG_PTR)ExpAllocatePoolWithTagFromNode(v12, NumberOfBytes, Tag, v13 | 0x80000000, 0);
    if ( !PoolWithTagFromNode )
    {
LABEL_81:
      v3 = (PVOID)PoolWithTagFromNode;
      if ( !v44 )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      v42 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_91;
    }
    if ( (v12 & 8) == 0 )
    {
      return (PVOID)PoolWithTagFromNode;
    }
    if ( ExpSpecialAllocations )
    {
      HeapFromVA = ExGetHeapFromVA(PoolWithTagFromNode);
      if ( (unsigned int)ExpHpIsSpecialPoolHeap(HeapFromVA) )
      {
        return (PVOID)PoolWithTagFromNode;
      }
    }
    v50 = PoolWithTagFromNode & 0xFFF;
    if ( (PoolWithTagFromNode & 0xFFF) != 0 )
    {
      v19 = PoolWithTagFromNode - 16;
      v20 = PoolWithTagFromNode - 16;
      if ( (*(_BYTE *)(PoolWithTagFromNode - 13) & 4) != 0 )
      {
        v20 += -16LL * (unsigned __int8)*(_WORD *)v19;
      }
      v21 = *(_WORD *)(v20 + 2);
      v45 = 16LL * (unsigned __int8)v21;
      LODWORD(v52) = *(_DWORD *)(v20 + 4);
      if ( (v21 & 0x800) != 0 )
      {
        *(_QWORD *)(v20 + 8) = ExpPoolQuotaCookie ^ v20;
      }
    }
    else
    {
      ExpStampBigPoolEntry(PoolWithTagFromNode, v12, 0LL, &v45, &v52);
      v19 = PoolWithTagFromNode - 16;
    }
    if ( (PEPROCESS)Process != PsInitialSystemProcess )
    {
      v22 = *(_QWORD *)(Process + 1384);
      v23 = v12 & 1;
      v48 = v23;
      v24 = (unsigned __int64 *)(v22 + (v23 << 7));
      v25 = PspResourceFlags[8 * v23];
      v51 = v25;
      v49 = 8 * v23;
      _m_prefetchw(v24);
      v26 = *v24;
      v47 = *v24;
      _InterlockedOr(v43, 0);
LABEL_44:
      v27 = v24[8];
LABEL_45:
      v46 = v27;
      while ( 1 )
      {
        v28 = v26 + v45;
        if ( v26 + v45 < v26 )
        {
          break;
        }
        if ( v28 <= v27 )
        {
          v30 = _InterlockedCompareExchange64((volatile signed __int64 *)v24, v28, v26);
          v29 = v26 == v30;
          v26 = v30;
          v47 = v30;
          if ( !v29 )
          {
            goto LABEL_44;
          }
          PspInterlockedMaxQuota(v24 + 1, v28);
          if ( (v32 & 4) != 0 )
          {
            v33 = _InterlockedExchangeAdd64((volatile signed __int64 *)(Process + 8 * v31 + 1136), v45);
            v34 = v45 + v33;
            _m_prefetchw((const void *)(Process + 8 * v31 + 1152));
            v35 = *(_QWORD *)(Process + 8 * v31 + 1152);
            if ( v34 > v35 )
            {
              do
              {
                v36 = v35;
                v35 = _InterlockedCompareExchange64((volatile signed __int64 *)(Process + 8 * v31 + 1152), v34, v35);
              }
              while ( v35 != v36 && v34 > v35 );
            }
          }
          goto LABEL_55;
        }
        if ( (v25 & 1) == 0 || !v24[10] )
        {
          break;
        }
        v40 = _InterlockedExchange64((volatile __int64 *)v24 + 9, 0LL);
        if ( v40 )
        {
          v27 = v40 + _InterlockedExchangeAdd64((volatile signed __int64 *)v24 + 8, v40);
          goto LABEL_45;
        }
        if ( !PspExpandQuota(v23, (__int64)v24, v26, v45, &v46) )
        {
          break;
        }
        v27 = v46;
        v26 = v47;
        LODWORD(v23) = v48;
        v25 = v51;
      }
      if ( *(int *)&PspResourceFlags[v49 + 4] >= 0 )
      {
LABEL_55:
        v19 = PoolWithTagFromNode - 16;
        goto LABEL_56;
      }
      ExFreePoolWithTag((PVOID)PoolWithTagFromNode, Tag);
      PoolWithTagFromNode = 0LL;
      goto LABEL_81;
    }
LABEL_56:
    v37 = 0LL;
    if ( v50 )
    {
      v37 = v19;
      if ( (*(_BYTE *)(v19 + 3) & 4) != 0 )
      {
        v37 = -16LL * (unsigned __int8)*(_WORD *)v19 + v19;
      }
      if ( (*(_BYTE *)(v37 + 3) & 8) == 0 )
      {
        goto LABEL_62;
      }
      BugCheckParameter4 = (_BYTE *)(ExpPoolQuotaCookie ^ *(_QWORD *)(v37 + 8) ^ v37);
      *(_QWORD *)(v37 + 8) = Process ^ ExpPoolQuotaCookie ^ v37;
    }
    else
    {
      BugCheckParameter4 = (_BYTE *)ExpStampBigPoolEntry(PoolWithTagFromNode, v12, Process, &v45, &v52);
    }
    if ( (unsigned __int64)(BugCheckParameter4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
      && ((unsigned __int64)BugCheckParameter4 < 0xFFFF800000000000uLL || (*BugCheckParameter4 & 0x7F) != 3) )
    {
      if ( v37 )
      {
        LODWORD(v3) = *(_DWORD *)(v37 + 4);
      }
      KeBugCheckEx(0xC2u, 0xDuLL, PoolWithTagFromNode, (unsigned int)v3, (ULONG_PTR)BugCheckParameter4);
    }
LABEL_62:
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((_SINGLE_LIST_ENTRY *)(Process - 48), 1, 1, Tag);
    }
    v39 = _InterlockedIncrement64((volatile signed __int64 *)(Process - 48));
    if ( v39 <= 1 )
    {
      KeBugCheckEx(0x18u, 0LL, Process, 0x10uLL, v39);
    }
    return (PVOID)PoolWithTagFromNode;
  }
  v3 = ExpAllocatePoolWithTagFromNode(v12, NumberOfBytes, Tag, v13 | 0x80000000, v7);
  if ( v3 )
  {
    return v3;
  }
  v42 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_91:
  if ( (Flags & 0x20) != 0 )
  {
    RtlRaiseStatus(v42);
  }
  return v3;
}
