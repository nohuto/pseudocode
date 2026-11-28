/*
 * XREFs of GetPointerDevice @ 0x180175790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl GetPointerDevice(HANDLE device, POINTER_DEVICE_INFO *pointerDevice)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
