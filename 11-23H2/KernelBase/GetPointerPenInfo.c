/*
 * XREFs of GetPointerPenInfo @ 0x1801A3180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl GetPointerPenInfo(UINT32 pointerId, POINTER_PEN_INFO *penInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
