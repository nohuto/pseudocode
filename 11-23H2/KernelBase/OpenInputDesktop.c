/*
 * XREFs of OpenInputDesktop @ 0x1801A4310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDESK __stdcall OpenInputDesktop(DWORD dwFlags, BOOL fInherit, ACCESS_MASK dwDesiredAccess)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
