/*
 * XREFs of SetupDiGetClassPropertyW @ 0x18016E020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetClassPropertyW(
        const GUID *ClassGuid,
        const DEVPROPKEY *PropertyKey,
        DEVPROPTYPE *PropertyType,
        PBYTE PropertyBuffer,
        DWORD PropertyBufferSize,
        PDWORD RequiredSize,
        DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
