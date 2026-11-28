/*
 * XREFs of GetTextCharsetInfo @ 0x1801644A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall GetTextCharsetInfo(HDC hdc, LPFONTSIGNATURE lpSig, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
