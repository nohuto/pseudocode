/*
 * XREFs of SetupDiGetClassPropertyKeysExW @ 0x18015BC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetClassPropertyKeysExW(
        const GUID *ClassGuid,
        DEVPROPKEY *PropertyKeyArray,
        DWORD PropertyKeyCount,
        PDWORD RequiredPropertyKeyCount,
        DWORD Flags,
        PCWSTR MachineName,
        PVOID Reserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
