/*
 * XREFs of SetupDiGetClassPropertyExW @ 0x180189180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetClassPropertyExW(
        const GUID *ClassGuid,
        const DEVPROPKEY *PropertyKey,
        DEVPROPTYPE *PropertyType,
        PBYTE PropertyBuffer,
        DWORD PropertyBufferSize,
        PDWORD RequiredSize,
        DWORD Flags,
        PCWSTR MachineName,
        PVOID Reserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
