/*
 * XREFs of SetupDiGetClassPropertyKeys @ 0x18016DFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupDiGetClassPropertyKeys(
        const GUID *ClassGuid,
        DEVPROPKEY *PropertyKeyArray,
        DWORD PropertyKeyCount,
        PDWORD RequiredPropertyKeyCount,
        DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
