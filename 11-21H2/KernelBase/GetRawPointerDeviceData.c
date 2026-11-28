/*
 * XREFs of GetRawPointerDeviceData @ 0x180175B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl GetRawPointerDeviceData(
        UINT32 pointerId,
        UINT32 historyCount,
        UINT32 propertiesCount,
        POINTER_DEVICE_PROPERTY *pProperties,
        LONG *pValues)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
