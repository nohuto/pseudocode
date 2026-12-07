/*
 * XREFs of NtOpenKey
 * Callers:
 *     _GetOverlayPackageKeyForLanguage
 *     _RtlpMuiRegLoadInstalledFromKey
 *     _RtlpRemovePendingDeleteLanguages
 *     AVrfOpenCurrentUserImageFileOptionsKey
 *     EtwpGetCpuSpeedFromRegistry
 *     EtwpGetRegDwordValue
 *     EtwpQueryRegString
 *     LdrpCodeAuthzInitialize
 *     LdrpInitializeCriticalSectionExceptionGlobalMitigation
 *     LdrpInitializeExecutionOptions
 *     LdrpInitializeSmtDelayedSleep
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlCapabilityCheck
 *     RtlGetPersistedStateLocation
 *     RtlOpenCurrentUser
 *     RtlOpenModernAppOptionsKey
 *     RtlOsDeploymentState
 *     RtlpAreLegacyDosDeviceNamesEnabled
 *     RtlpAssemblyStorageMapResolutionDefaultCallback
 *     RtlpCleanupRegistryKeys
 *     RtlpGetAssemblyStorageMapRootLocation
 *     RtlpGetBootStatusPathFromRegistry
 *     RtlpGetDeviceFamilyInfoEnum
 *     RtlpGetLocaleDataKey
 *     RtlpGetNtProductTypeFromRegistry
 *     RtlpGetRegistryHandle
 *     RtlpGetUserOrMachineUILanguage4NLS
 *     RtlpHpApplySegmentHeapConfigurations
 *     RtlpHpOverrideGCInterval
 *     RtlpIsCustomLocale
 *     RtlpIsEmptyImageFileOptionsKey
 *     RtlpLoadInstallLanguageFallback
 *     RtlpLoadLanguageConfigList
 *     RtlpLoadMachineUIByPolicy
 *     RtlpLoadUserUIByPolicy
 *     RtlpLookupCurDirSetting
 *     RtlpLookupSafeCurDirList
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpNtOpenKey
 *     RtlpOpenBaseImageFileOptionsKeyEx
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlpProcessIFEOKeyFilter
 *     RtlpQueryNlsSystemCodePages
 *     RtlpQueryRegistryValues
 *     RtlpSetInstallLanguage
 *     RtlpSetPreferredUILanguages
 *     RtlpTestHookInitialize
 *     RtlQueryImageMitigationPolicy
 *     RtlQueryValidationRunlevel
 *     RtlSetImageMitigationPolicy
 *     RXactpOpenTargetKey
 *     SaferpIsV2PolicyPresent
 *     WerpEscalationIsDisabled
 *     WerpEscalationIsWMRSendStringSet
 *     WerpGlobalFlagsForProcess
 * Callees:
 *     <none>
 */

NTSTATUS NtOpenKey(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  result = 18;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
