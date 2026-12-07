/*
 * XREFs of _RegRtlSetValue
 * Callers:
 *     _CmAddDeviceToContainerWorker
 *     _CmAddPanelDeviceWorker
 *     _CmSetDeviceInterfaceMappedPropertyFromRegValue
 *     _CmSetDeviceMappedPropertyFromDriverKeyRegValue
 *     _CmSetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmSetDeviceRegPropWorker
 *     _CmSetInstallerClassMappedPropertyFromCoInstallers
 *     _CmSetInstallerClassMappedPropertyFromRegValue
 *     _CmSetInstallerClassRegPropWorker
 *     _CmSetInterfaceClassMappedPropertyFromRegValue
 *     _PnpCtxRegSetValue
 *     _PnpSetPropertyWorker
 *     _RegRtlCopyTreeInternal
 *     _SysCtxOpenControlSet
 *     DrvDbSetDeviceIdDriverInfMatches
 *     DrvDbSetDriverPackageMappedProperty
 *     DrvDbSetRegValueMappedProperty
 *     PiCMCreateDevice
 *     PiCMGenerateDeviceInstance
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbQuerySyncNodesUpdated
 *     PiDrvDbResolveFilePathKeyValues
 *     PnpHardwareConfigCreateBootDriverFlags
 * Callees:
 *     RtlInitUnicodeStringEx
 *     ZwSetValueKey
 */

int __fastcall RegRtlSetValue(HANDLE KeyHandle, const WCHAR *a2, ULONG a3, void *a4, ULONG DataSize)
{
  int result; // eax
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF

  ValueName = 0LL;
  result = RtlInitUnicodeStringEx(&ValueName, a2);
  if ( result >= 0 )
  {
    return ZwSetValueKey(KeyHandle, &ValueName, 0, a3, a4, DataSize);
  }
  return result;
}
