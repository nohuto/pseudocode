/*
 * XREFs of SetupDiGetDeviceInterfaceAlias @ 0x18019B960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetDeviceInterfaceAlias(
        HDEVINFO DeviceInfoSet,
        PSP_DEVICE_INTERFACE_DATA DeviceInterfaceData,
        const GUID *AliasInterfaceClassGuid,
        PSP_DEVICE_INTERFACE_DATA AliasDeviceInterfaceData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
