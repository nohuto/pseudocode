/*
 * XREFs of GetKeyNameTextW @ 0x180175460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall GetKeyNameTextW(LONG lParam, LPWSTR lpString, int cchSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
