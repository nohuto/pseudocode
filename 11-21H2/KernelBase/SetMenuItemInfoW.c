/*
 * XREFs of SetMenuItemInfoW @ 0x1801761E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetMenuItemInfoW(HMENU hmenu, UINT item, BOOL fByPositon, LPCMENUITEMINFOW lpmii)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
