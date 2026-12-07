/*
 * XREFs of RtlInitUnicodeString
 * Callers:
 *     _GetOverlayPackagePathFromKey
 *     _GetOverlayPackageTypeFromKey
 *     _RtlMuiRegAddLIPParent
 *     _RtlpMuiRegAddBaseLanguage
 *     _RtlpMuiRegInitAnyLanguage
 *     _RtlpMuiRegInitLIPLanguage
 *     _RtlpMuiRegLoadInstalledFromKey
 *     _RtlpMuiRegPopulateBaseLanguages
 *     _RtlpRemovePendingDeleteLanguages
 *     AvrfMiniLoadDll
 *     AVrfpParseVerifierDllsString
 *     EtwpCreateFile
 *     EtwpGetCpuSpeedFromRegistry
 *     EtwpGetPrivateLoggerContext
 *     EtwpGetRegDwordValue
 *     EtwpQueryRegString
 *     GetLCIDFromLangListNode
 *     GetLCIDFromLangListNodeWithLICCheck
 *     GetNameFromLangListNode
 *     LdrLoadAlternateResourceModule
 *     LdrpApplyFileNameRedirection
 *     LdrpBuildSystem32FileName
 *     LdrpCnvrtShortToLongFileName
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpInitializeExecutionOptions
 *     LdrpIsVerifierActivationFilterMatched
 *     LdrpLangFallbackListFindNode
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpLoadShimEngine
 *     LdrpMergeParentBaseLanguagesToList
 *     LdrpMUIEtwOutput
 *     LdrpQueryAndUpdateVerifierLaunchCounter
 *     LdrpReportError
 *     LdrpSearchResourceSection_U
 *     LdrResFallbackLangList
 *     LdrResRelease
 *     LdrResSearchResource
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     ReadUlongFromKey
 *     RtlApplyRXact
 *     RtlCapabilityCheck
 *     RtlConnectToSm
 *     RtlCreateBootStatusDataFile
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlDeleteRegistryValue
 *     RtlGetFileMUIPath
 *     RtlGetFullPathName_Ustr
 *     RtlGetNeutralFallback
 *     RtlGetPersistedStateLocation
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetUILanguageInfo
 *     RtlGetVersion
 *     RtlInitializeRXact
 *     RtlLCIDToCultureName
 *     RtlOpenCurrentUser
 *     RtlOsDeploymentState
 *     RtlpAssemblyStorageMapResolutionDefaultCallback
 *     RtlpCheckRelativeDrive
 *     RtlpConsoleFallbackNameFromLocaleName
 *     RtlpConvertCultureNamesToLCIDs
 *     RtlpConvertLCIDsToCultureNames
 *     RtlpCreateExecutionRequiredRequest
 *     RtlpGetBootStatusPathFromRegistry
 *     RtlpGetDeviceFamilyInfoEnum
 *     RtlpGetLCIDFromLangInfoNode
 *     RtlpGetNameFromLangInfoNode
 *     RtlpGetTokenNamedObjectPath
 *     RtlpGetUserLocaleName
 *     RtlpGetUserOrMachineUILanguage4NLS
 *     RtlpHasMachineUILock
 *     RtlpHpOverrideGCInterval
 *     RtlpIsCustomLocale
 *     RtlpLoadInstallLanguageFallback
 *     RtlpLoadLanguageConfigList
 *     RtlpLoadMachineUIByPolicy
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpLoadUserUIByPolicy
 *     RtlpMatchUILanguage
 *     RtlpMatchUserLanguage
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegGetFallbackLanguageInfoByName
 *     RtlpMuiRegGetInstalledLanguageIndex
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpMuiRegGetLanguageSpec
 *     RtlpMuiRegLangInfoMatchesSpec
 *     RtlpMuiRegLoadLicInformation
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpMuiRegTryToAppendLangId
 *     RtlpMuiRegTryToAppendLanguageName
 *     RtlpOpenAndMapCustomCultureFile
 *     RtlpQueryNlsSystemCodePages
 *     RtlpQueryRegistryValues
 *     RtlpRefreshCachedUILanguage
 *     RtlpResetDriveEnvironment
 *     RtlpSetInstallLanguage
 *     RtlpSetMachineUILanguagesImmediate
 *     RtlpSetPreferredUILanguages
 *     RtlpWow64SelectSystem32PathInternal
 *     RtlpWow64ThunkEnvironmentTo64
 *     RtlQueryActivationContextApplicationSettings
 *     RtlRaiseCustomSystemEventTrigger
 *     RtlWriteRegistryValue
 *     SendMessageToWERService
 *     SwitchedRtlGetVersion
 *     WerEscalationReadImageVersionInfoForModuleBase
 *     WerpEscalationIsDisabled
 *     WerpEscalationIsWMRSendStringSet
 *     WerpEscalationReadUlongFromKey
 * Callees:
 *     <none>
 */

void __stdcall RtlInitUnicodeString(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rax

  *(_QWORD *)&DestinationString->Length = 0LL;
  DestinationString->Buffer = (wchar_t *)SourceString;
  if ( SourceString )
  {
    v2 = -1LL;
    do
    {
      ++v2;
    }
    while ( SourceString[v2] );
    v3 = 2 * v2;
    if ( v3 >= 0xFFFE )
    {
      LOWORD(v3) = -4;
    }
    DestinationString->Length = v3;
    DestinationString->MaximumLength = v3 + 2;
  }
}
