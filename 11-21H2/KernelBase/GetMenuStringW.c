/*
 * XREFs of GetMenuStringW @ 0x180175670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall GetMenuStringW(HMENU hMenu, UINT uIDItem, LPWSTR lpString, int cchMax, UINT flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
