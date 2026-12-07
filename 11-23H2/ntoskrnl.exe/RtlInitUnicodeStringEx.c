/*
 * XREFs of RtlInitUnicodeStringEx
 * Callers:
 *     _CmClassFilterCallback
 *     _CmClassSubkeyCallback
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmDeleteDeviceInterfaceMappedPropertyFromRegValue
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmDeleteDeviceMappedPropertyFromDriverKeyRegValue
 *     _CmDeleteDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmDeleteInstallerClassMappedPropertyFromCoInstallers
 *     _CmDeleteInstallerClassMappedPropertyFromRegValue
 *     _CmDeleteInterfaceClassMappedPropertyFromRegValue
 *     _CmDeviceClassesSubkeyCallback
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmEnumSubkeyCallback
 *     _CmGetDeviceChildren
 *     _CmGetDeviceInterfaceClassGuid
 *     _CmGetDeviceInterfacePathFormat
 *     _CmGetDeviceInterfaceSubkeyPath
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetDeviceParent
 *     _CmGetDeviceRegPropWorker
 *     _CmGetDeviceRelationsList
 *     _CmGetDeviceSoftwareKey
 *     _CmGetDeviceStatus
 *     _CmGetInstallerClassMappedPropertyFromCoInstallers
 *     _CmIsDeviceInterfaceEnabled
 *     _CmIsDevicePresent
 *     _CmIsRootDevice
 *     _CmIsRootEnumeratedDevice
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDevicePanelRegKeyWorker
 *     _CmOpenDeviceRegKeyWorker
 *     _CmRemoveDeviceFromContainerWorker
 *     _CmRemovePanelDeviceWorker
 *     _CmServiceFilterCallback
 *     _CmSetDeviceRegPropWorker
 *     _CmSetInstallerClassRegPropWorker
 *     _CmSplitDevicePanelId
 *     _CmValidateDeviceInterfaceName
 *     _PnpCtxRegDeleteValue
 *     _PnpDeletePropertyWorker
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpIsValidGuidString
 *     _PnpParseIndirectResourceString
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlOpenKeyTransacted
 *     _RegRtlQueryValue
 *     _RegRtlSetValue
 *     AslRegistryGetUInt32
 *     AslRegistryOpenSubKey
 *     BapdpProcessBCDCache
 *     BapdpProcessVsmKeyBlobs
 *     CimfsInitializeBootDisk
 *     CmpAddDriverToList
 *     CmpIsLoadType
 *     CmpLoadManufacturingProfileNode
 *     DrvDbDeleteObjectSubKey
 *     DrvDbFindDatabaseNode
 *     DrvDbGetObjectSubKeyCallback
 *     DrvDbSetDeviceIdDriverInfMatches
 *     DrvDbSetRegValueMappedProperty
 *     IoGetDeviceDirectory
 *     IoGetDeviceInterfaceAlias
 *     IopCreateSecureDeviceClassSettings
 *     IopDeviceInterfaceFilterCallback
 *     IopDeviceObjectFromSymbolicName
 *     IopGetDeviceInterfaces
 *     IopGetRegistryValue
 *     IopGetRootDevices
 *     IopInitCrashDumpRegCallback
 *     IopIsReportedAlready
 *     IopProcessSetInterfaceState
 *     IopUpdateSecureDeviceClassState
 *     IoRegisterDeviceInterface
 *     KGetAppModelStateSeparatedRegKeyPath
 *     MfgInitSystem
 *     NtApphelpCacheControl
 *     ObpInitStackTrace
 *     ObpStopRuntimeStackTrace
 *     PfpQueryFileExtentsRequest
 *     PiCMCreateDevice
 *     PiCMDeleteDevice
 *     PiCMDeleteDeviceKey
 *     PiCMDeviceAction
 *     PiCMGenerateDeviceInstance
 *     PiCMGetDeviceDepth
 *     PiCMGetDeviceInterfaceAlias
 *     PiCMGetDeviceInterfaceList
 *     PiCMGetRelatedDeviceInstance
 *     PiCMOpenClassKey
 *     PiCMQueryRemove
 *     PiCMSetObjectProperty
 *     PiCMSetRegistryProperty
 *     PiDcResetChildDeviceContainerCallback
 *     PiDevCfgClearDeviceMigrationNode
 *     PiDevCfgConfigureDeviceInterfaces
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgMigrateDevice
 *     PiDevCfgQueryPolicyStringList
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDeviceRegistration
 *     PiGetServiceNameInfo
 *     PiGetStateRootPath
 *     PiInitializeDevice
 *     PiNormalizeDeviceText
 *     PipCallDriverAddDevice
 *     PipHardwareConfigClearStartOverrideCallback
 *     PiPnpRtlEnumeratorFilterCallback
 *     PiPnpRtlGetFilteredDeviceInterfaceList
 *     PiPnpRtlGetFilteredDeviceList
 *     PiPnpRtlServiceFilterCallback
 *     PipResetDevice
 *     PiSwGetChildPdo
 *     PnpDeleteDeviceInterfaces
 *     PnpDisableDeviceInterfaces
 *     PnpGenerateDeviceIdsHash
 *     PnpIsValidGuidString
 *     PnpPrepareDriverLoading
 *     PspIsDfssEnabled
 *     PspReadIFEONodeOptions
 *     PspReadIFEOPerfOptions
 *     RtlpProcessIFEOKeyFilter
 *     RtlQueryImageFileKeyOption
 *     RtlQueryImageXfgFilter
 *     VhdiGetVolumeNumber
 *     VhdiInitializeBootDisk
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlInitUnicodeStringEx(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  unsigned __int64 v2; // rax
  unsigned __int16 v3; // ax

  *(_QWORD *)&DestinationString->Length = 0LL;
  DestinationString->Buffer = (wchar_t *)SourceString;
  if ( !SourceString )
  {
    return 0;
  }
  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( SourceString[v2] );
  if ( v2 <= 0x7FFE )
  {
    v3 = 2 * v2;
    DestinationString->Length = v3;
    DestinationString->MaximumLength = v3 + 2;
    return 0;
  }
  return STATUS_NAME_TOO_LONG;
}
