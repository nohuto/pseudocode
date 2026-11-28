/*
 * XREFs of SetupDiGetClassDevsExW @ 0x18019B780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDEVINFO __stdcall SetupDiGetClassDevsExW(
        const GUID *ClassGuid,
        PCWSTR Enumerator,
        HWND hwndParent,
        DWORD Flags,
        HDEVINFO DeviceInfoSet,
        PCWSTR MachineName,
        PVOID Reserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return (HDEVINFO)-1LL;
}
