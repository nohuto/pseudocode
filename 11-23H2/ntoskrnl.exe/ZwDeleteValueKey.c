/*
 * XREFs of ZwDeleteValueKey
 * Callers:
 *     _CmDeleteDeviceInterfaceMappedPropertyFromRegValue
 *     _CmDeleteDeviceMappedPropertyFromDriverKeyRegValue
 *     _CmDeleteDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmDeleteInstallerClassMappedPropertyFromCoInstallers
 *     _CmDeleteInstallerClassMappedPropertyFromRegValue
 *     _CmDeleteInterfaceClassMappedPropertyFromRegValue
 *     _CmGetInstallerClassMappedPropertyFromCoInstallers
 *     _CmRemoveDeviceFromContainerWorker
 *     _CmRemovePanelDeviceWorker
 *     _CmSetDeviceRegPropWorker
 *     _CmSetInstallerClassRegPropWorker
 *     _PnpCtxRegDeleteValue
 *     _PnpDeletePropertyWorker
 *     ArbDeleteMmConfigRange
 *     BapdpProcessVsmKeyBlobs
 *     BapdRemoveWbclData
 *     BiZwDeleteValueKey
 *     CmpCompleteUnloadKey
 *     CmpDoReDoDeleteValue
 *     CmpSetSystemRegistryString
 *     CmpSetVersionData
 *     DifZwDeleteValueKeyWrapper
 *     DrvDbDeleteObjectSubKey
 *     DrvDbSetDeviceIdDriverInfMatches
 *     DrvDbSetRegValueMappedProperty
 *     ExpSetPendingUILanguage
 *     ExpWnfDeletePermanentName
 *     ExpWnfDeletePermanentStateData
 *     IopReleaseDeviceResources
 *     IopWriteAllocatedResourcesToRegistry
 *     IopWriteResourceList
 *     NtEnableLastKnownGood
 *     NtSetDefaultLocale
 *     PiCMCreateDevice
 *     PiDevCfgClearDeviceMigrationNode
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgMigrateDevice
 *     PiDevCfgResetDeviceDriverSettings
 *     PipHardwareConfigClearStartOverrideCallback
 *     PipHardwareConfigInit
 *     PipInitComputerIds
 *     PiProcessDriverInstance
 *     PiQueryAndAllocateBootResources
 *     PiQueryResourceRequirements
 *     PiRearrangeDeviceInstances
 *     PnpDriverLoadingFailed
 *     PnpSetRegistryRequirementsList
 *     PnpSetRegistryResourceList
 *     PopThermalHandlePreviousShutdown
 *     RtlDeleteRegistryValue
 *     RtlpQueryRegistryValues
 *     SmKmKeyGenNewKey
 *     VfClearVerifierSettings
 *     WdipSemDeleteValueFromRegistry
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwDeleteValueKey(HANDLE KeyHandle, PUNICODE_STRING ValueName)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
