/*
 * XREFs of SetupDiEnumDeviceInfo @ 0x18019B690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiEnumDeviceInfo(HDEVINFO DeviceInfoSet, DWORD MemberIndex, PSP_DEVINFO_DATA DeviceInfoData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
