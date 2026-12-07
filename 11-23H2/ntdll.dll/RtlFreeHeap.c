/*
 * XREFs of RtlFreeHeap
 * Callers:
 *     __ft_array_insert
 *     _IsProgramFilesPath
 *     _RtlpMuiRegAddNeutralLanguage
 *     _RtlpMuiRegValidateInstalled
 *     AVrfInitializeVerifier
 *     CsrFreeCaptureBuffer
 *     CsrpConnectToServer
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddLogHeaderToLogFile
 *     EtwpDereferenceUmGuidEntry
 *     EtwpEventApiCallback
 *     EtwpFinalizeLogFileHeader
 *     EtwpFreeLoggerContext
 *     EtwpFreeStreamIndexMap
 *     EtwpGetNextAvailableLoggerId
 *     EtwpGetRegDwordValue
 *     EtwpInitLoggerContext
 *     EtwpNotificationThread
 *     EtwpQueryRegString
 *     EtwpReceiveReplyDataBlock
 *     EtwpRegisterProvider
 *     EtwpSetProviderTraits
 *     EtwpShutdownCompression
 *     EtwRegisterTraceGuidsW
 *     EtwUnregisterTraceGuids
 *     EvtIntReportEventWorker
 *     GetModuleFullPathName
 *     ImportTablepFreeModuleSorted
 *     LdrAddDllDirectory
 *     LdrAppxHandleIntegrityFailure
 *     LdrEnsureMrdataHeapExists
 *     LdrFlushAlternateResourceModules
 *     LdrGetProcedureAddressForCaller
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpAcquireTlsIndex
 *     LdrpAllocateModuleEntry
 *     LdrpAllocatePlaceHolder
 *     LdrpAllocateTls
 *     LdrpAllocateTlsEntry
 *     LdrpAppxGetBinaryNameKeyInformation
 *     LdrpCheckPagesForTampering
 *     LdrpCleanupEnclaveLoadState
 *     LdrpCleanupThreadTlsData
 *     LdrpCnvrtShortToLongFileName
 *     LdrpCodeAuthzInitialize
 *     LdrpDereferenceEnclave
 *     LdrpDereferenceModule
 *     LdrpDestroyNode
 *     LdrpDynamicShimModule
 *     LdrpFreeLoadContext
 *     LdrpFreeTls
 *     LdrpGetModuleInfoFromVirtualMemory
 *     LdrpGetParentLangId
 *     LdrpHandleProtectedDelayload
 *     LdrpHandleTlsData
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpInitializePerUserWindowsDirectory
 *     LdrpInitializeProcess
 *     LdrpInitShimEngine
 *     LdrpIsReparsePoint
 *     LdrpLoadContextReplaceModule
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadEnclaveModule
 *     LdrpLogDelayLoadTrigger
 *     LdrpLogDeprecatedDllEtwEvent
 *     LdrpLogDllRelocationEtwEvent
 *     LdrpLogEtwDllSearchResults
 *     LdrpLogEtwEvent
 *     LdrpLogFatalLdrEtwEvent
 *     LdrpLogNewDllLoadInternal
 *     LdrpMapAndSnapDependency
 *     LdrpMapResourceFile
 *     LdrpMergeLangFallbackLists
 *     LdrpMergeNodes
 *     LdrpMergeParentBaseLanguagesToList
 *     LdrpQueryCurrentPatch
 *     LdrpQueryIllegalCWDDevices
 *     LdrpQueryValueKey
 *     LdrpReleaseTlsEntry
 *     LdrpResMapFile
 *     LdrpResSearchResourceHandle
 *     LdrpResSearchResourceInsideDirectory
 *     LdrpResValidateFilePath
 *     LdrpSearchPath
 *     LdrpSendPostSnapNotifications
 *     LdrpSnapModule
 *     LdrpUnloadNode
 *     LdrpUnlockTlsDelayedReclaimTable
 *     LdrRemoveDllDirectory
 *     LdrRemoveLoadAsDataTable
 *     LdrSetDllDirectory
 *     LdrShutdownThread
 *     LdrUnloadAlternateResourceModuleEx
 *     LdrUnregisterDllNotification
 *     NtdllpFreeStringRoutine
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     PssNtFreeSnapshot
 *     PsspCaptureAuxiliaryPages
 *     PsspCaptureHandleInformation
 *     QueryRegistryValue
 *     RtlAbortRXact
 *     RtlAcquirePrivilege
 *     RtlAddAtomToAtomTableEx
 *     RtlAddAttributeActionToRXact
 *     RtlAddGrowableFunctionTable
 *     RtlAddResourceAttributeAce
 *     RtlAddSIDToBoundaryDescriptorEx
 *     RtlAppxIsFileOwnedByTrustedInstaller
 *     RtlCheckBootStatusIntegrity
 *     RtlCleanUpTEBLangLists
 *     RtlCompareExchangePointerMapping
 *     RtlCompareExchangePropertyStore
 *     RtlContractHashTable
 *     RtlCreateActivationContext
 *     RtlCreateAndSetSD
 *     RtlCreateBootStatusDataFile
 *     RtlCreateEnvironmentEx
 *     RtlCreateProcessParametersInternal
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlCreateTimer
 *     RtlCreateUserSecurityObject
 *     RtlDebugFreeHeap
 *     RtlDefaultNpAcl
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlDeleteHashTable
 *     RtlDeleteResource
 *     RtlDeleteSecurityObject
 *     RtlDeregisterSecureMemoryCacheCallback
 *     RtlDestroyAtomTable
 *     RtlDestroyEnvironment
 *     RtlDestroyHandleTable
 *     RtlDestroyProcessParameters
 *     RtlDisableThreadProfiling
 *     RtlDoesFileExists_UstrEx
 *     RtlDosSearchPath_U
 *     RtlEmptyAtomTable
 *     RtlEnableThreadProfiling
 *     RtlExpandHashTable
 *     RtlFreeActivationContextStack
 *     RtlFreeSid
 *     RtlGetAppContainerParent
 *     RtlGetCurrentDirectory_U
 *     RtlGetFileMUIPath
 *     RtlGetFullPathName_Ustr
 *     RtlGetPersistedStateLocation
 *     RtlGetUILanguageInfo
 *     RtlIdnToUnicode
 *     RtlInitializeRXact
 *     RtlIsUntrustedObject
 *     RtlLockModuleSection
 *     RtlMultipleFreeHeap
 *     RtlNormalizeSecurityDescriptor
 *     RtlpAddHeapToProtectedList
 *     RtlpAddHeapToUnprotectedList
 *     RtlpAddLanguagesToMultiSZ
 *     RtlpAddNeutralsToMergedList
 *     RtlpAddVectoredHandler
 *     RtlpAllocateHeapInternal
 *     RtlpCallSecureMemoryCallbacks
 *     RtlpCallVectoredHandlers
 *     RtlpCheckDeviceName
 *     RtlpCheckForSameCurdir
 *     RtlpCleanupRegistryKeys
 *     RtlpClearEnvironmentHashTable
 *     RtlpCombineAcls
 *     RtlpComputeMergedAcl
 *     RtlpComputePath
 *     RtlpConvertAclToAutoInherit
 *     RtlpConvertCultureNamesToLCIDs
 *     RtlpConvertLCIDsToCultureNames
 *     RtlpConvertToAutoInheritSecurityObject
 *     RtlpCreateAndInsertEnvironmentHashTableEntry
 *     RtlpCreateNewDirectoryReference
 *     RtlpCreateSerializationGroup
 *     RtlpCreateWnfNameSubscription
 *     RtlpCtContextFree
 *     RtlpDecRefWnfNameSubscription
 *     RtlpDecRefWnfUserSubscription
 *     RtlpDecrementWnfSerializationGroup
 *     RtlpDereferenceAtom
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlpExtendFrontEndUsageArray
 *     RtlpFcAllocateChangeRegistration
 *     RtlpFcFreeChangeRegistration
 *     RtlpFcNotifyFeatureUsageTarget
 *     RtlpFcUpdateUsageSubscriptions
 *     RtlpFileIsWin32WithRCManifest
 *     RtlpFlsDataCleanup
 *     RtlpFreeActivationContext
 *     RtlpFreeActivationContextStackFrame
 *     RtlpFreeAllAtom
 *     RtlpFreeDebugInfo
 *     RtlpFreeEnvironmentHashTable
 *     RtlpFreeTebLanguageList
 *     RtlpFreeTraverseNodes
 *     RtlpFreeUserBlockToHeap
 *     RtlpGetActivationContextDataStorageMapAndRosterHeader
 *     RtlpGetBootStatusPathFromRegistry
 *     RtlpGetCachedPath
 *     RtlpGetDefaultsSubjectContext
 *     RtlpGetDefaultTrustSubjectContext
 *     RtlpGetMUIRedirectedFilePath
 *     RtlpGetMUIRedirectedFilePathInternal
 *     RtlpGetNormalization
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetTokenNamedObjectPath
 *     RtlpHeapTrkAllocCacheAligned
 *     RtlpHeapTrkDereferenceStack
 *     RtlpHeapTrkTrackAdd
 *     RtlpHeapTrkTrackRemove
 *     RtlpHeapTrkTrackRemoveHeap
 *     RtlpHeapTrkTrackStack
 *     RtlpIdnToUnicodeWorker
 *     RtlpInheritAcl
 *     RtlpInitializeWnf
 *     RtlpInsertAssemblyStorageMapEntry
 *     RtlpIsNameInExpressionPrivate
 *     RtlpLoadInstallLanguageFallback
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpLookupSafeCurDirList
 *     RtlpLowFragHeapAllocateFromZone
 *     RtlpMergeSecurityAttributeInformation
 *     RtlpMUIEnumerateFolder
 *     RtlpMuiFreeLangRegistryInfo
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegFreeLanguageConfigList
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpMuiRegFreeStringPool
 *     RtlpMuiRegGetFallbackLanguageInfoByLangId
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegLangInfoMatchesSpec
 *     RtlpMuiRegLoadLicInformation
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpMUIRegPatchLicenseInfortmation
 *     RtlpMuiRegTryToAppendLanguageName
 *     RtlpNameprepAsciiWorker
 *     RtlpNewSecurityObject
 *     RtlpNtEnumerateSubKey
 *     RtlpNtQueryValueKey
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpProcessIFEOKeyFilter
 *     RtlpQueryEafPlusModuleList
 *     RtlpQueryPseudoEnvironmentVariable
 *     RtlpReAllocateHeap
 *     RtlpReferenceCurrentDirectory
 *     RtlpRemoveVectoredHandler
 *     RtlpResolveAssemblyStorageMapEntry
 *     RtlpSetPreferredUILanguages
 *     RtlpSetSecurityObject
 *     RtlpSignalSystemDirsModification
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolCreateSecurityDescriptor
 *     RtlpTpIoAlloc
 *     RtlpTpIoDllLoaded
 *     RtlpTpTimerQueueRundown
 *     RtlpTpTimerRundown
 *     RtlpTpWaitRundown
 *     RtlpTpWorkUnposted
 *     RtlpUninitializeAssemblyStorageMap
 *     RtlpUpcaseUnicodeStringPrivate
 *     RtlpValidateRemoteDebugInformation
 *     RtlpValidOwnerSubjectContext
 *     RtlpWnfNotificationThread
 *     RtlpWnfProcessCurrentDescriptor
 *     RtlpWnfRetryTimerCallback
 *     RtlQueryImageFileKeyOption
 *     RtlQueryModuleInformation
 *     RtlQueryRegistryValueWithFallback
 *     RtlQueueWorkItem
 *     RtlRaiseCustomSystemEventTrigger
 *     RtlRegisterWait
 *     RtlReleasePath
 *     RtlReleasePrivilege
 *     RtlReleaseRelativeName
 *     RtlRemovePointerMapping
 *     RtlRestoreThreadPreferredUILanguages
 *     RtlSetCurrentDirectory_U
 *     RtlSetCurrentEnvironment
 *     RtlSetEnvironmentStrings
 *     RtlSetEnvironmentVar
 *     RtlSetFeatureConfigurations
 *     RtlSetProtectedPolicy
 *     RtlSetSearchPathMode
 *     RtlSetThreadPreferredUILanguages2
 *     RtlUnlockModuleSection
 *     SaferpIsDllAllowed
 *     SbpDetermineDllContext
 *     SbpRetrieveCompatibilityManifest
 *     TpAllocCleanupGroup
 *     TpAllocIoCompletion
 *     TpAllocJobNotification
 *     TpAllocPoolInternal
 *     TpAllocWait
 *     TpAllocWork
 *     TppAllocAlpcCompletion
 *     TppAlpcpFree
 *     TppCallbackSendAndDestroyAlpcMessage
 *     TppCleanupGroupMemberDestroy
 *     TppDirectExecuteCallback
 *     TppDirectUnposted
 *     TppFreeDirectParamsCache
 *     TppFreeThreadData
 *     TppFreeWait
 *     TppIopFree
 *     TppJobpFree
 *     TppPoolpFree
 *     TppPoolUpdateNodeRelation
 *     TppPoolUpdateTrimmedWorker
 *     TppPrepareDirectParams
 *     TppQueryMaximumGroupCount
 *     TppSimplepFree
 *     TppTimerpFree
 *     TppWorkerThread
 *     TppWorkpFree
 *     TpReleaseCleanupGroup
 *     TpSimpleTryPost
 *     TpTrimPools
 *     WerpGlobalFlagsForProcess
 * Callees:
 *     RtlpFreeHeapInternal
 *     RtlpHpFreeWithExceptionProtection
 *     RtlpLogHeapFailure
 */

LOGICAL RtlFreeHeap(HANDLE HeapHandle, ULONG Flags, PVOID BaseAddress)
{
  LOGICAL v7; // r9d
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  if ( BaseAddress )
  {
    if ( !HeapHandle )
    {
      RtlpLogHeapFailure(19, 0LL, (unsigned __int64)BaseAddress, 0LL, 0LL, 0LL);
    }
    if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
    {
      return RtlpHpFreeWithExceptionProtection((__int64)HeapHandle, (unsigned __int64)BaseAddress, Flags);
    }
    if ( (RtlpHpHeapFeatures & 2) != 0 )
    {
      v7 = RtlpFreeHeapInternal((__int64)HeapHandle, (unsigned __int64)BaseAddress, Flags, &v10, &v9);
      if ( v7 )
      {
        if ( (_WORD)v9 )
        {
          _InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(qword_180185DF8 + 8LL * (unsigned __int16)v9 - 8) + 32LL),
            -v10);
        }
      }
      return v7;
    }
    return RtlpFreeHeapInternal((__int64)HeapHandle, (unsigned __int64)BaseAddress, Flags, 0LL, 0LL);
  }
  return 1;
}
