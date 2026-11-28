/*
 * XREFs of GetMenuItemInfoW @ 0x180175610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetMenuItemInfoW(HMENU hmenu, UINT item, BOOL fByPosition, LPMENUITEMINFOW lpmii)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
