/*
 * XREFs of DrawTextExW @ 0x180174740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DrawTextExW(HDC hdc, LPWSTR lpchText, int cchText, LPRECT lprc, UINT format, LPDRAWTEXTPARAMS lpdtp)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
