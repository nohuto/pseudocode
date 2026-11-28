/*
 * XREFs of DrawTextW @ 0x1801A1FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DrawTextW(HDC hdc, LPCWSTR lpchText, int cchText, LPRECT lprc, UINT format)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
