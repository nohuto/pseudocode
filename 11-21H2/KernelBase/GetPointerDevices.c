/*
 * XREFs of GetPointerDevices @ 0x180175820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl GetPointerDevices(UINT32 *deviceCount, POINTER_DEVICE_INFO *pointerDevices)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
