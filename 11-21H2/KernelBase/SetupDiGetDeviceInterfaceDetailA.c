/*
 * XREFs of SetupDiGetDeviceInterfaceDetailA @ 0x18016E140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetDeviceInterfaceDetailA(
        HDEVINFO DeviceInfoSet,
        PSP_DEVICE_INTERFACE_DATA DeviceInterfaceData,
        PSP_DEVICE_INTERFACE_DETAIL_DATA_A DeviceInterfaceDetailData,
        DWORD DeviceInterfaceDetailDataSize,
        PDWORD RequiredSize,
        PSP_DEVINFO_DATA DeviceInfoData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
