/*
 * XREFs of GetMenuItemInfoW @ 0x1801A2EB0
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
