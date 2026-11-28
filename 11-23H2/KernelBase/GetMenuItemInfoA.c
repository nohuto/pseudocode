/*
 * XREFs of GetMenuItemInfoA @ 0x1801A2E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetMenuItemInfoA(HMENU hmenu, UINT item, BOOL fByPosition, LPMENUITEMINFOA lpmii)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
