/*
 * XREFs of EditSecurity @ 0x180150900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EditSecurity(HWND hwndOwner, LPSECURITYINFO psi)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
