/*
 * XREFs of SetupDiSetClassPropertyW @ 0x18016E590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiSetClassPropertyW(
        const GUID *ClassGuid,
        const DEVPROPKEY *PropertyKey,
        DEVPROPTYPE PropertyType,
        const PBYTE PropertyBuffer,
        DWORD PropertyBufferSize,
        DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
