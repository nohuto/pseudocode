/*
 * XREFs of GetPointerInfo @ 0x1801A30F0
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
