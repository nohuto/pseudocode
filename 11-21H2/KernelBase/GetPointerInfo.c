/*
 * XREFs of GetPointerInfo @ 0x180175850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl GetPointerInfo(UINT32 pointerId, POINTER_INFO *pointerInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
