/*
 * XREFs of GetPointerDeviceProperties @ 0x1801757C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl GetPointerDeviceProperties(
        HANDLE device,
        UINT32 *propertyCount,
        POINTER_DEVICE_PROPERTY *pointerProperties)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
