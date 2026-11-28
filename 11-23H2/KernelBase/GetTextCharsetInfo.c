/*
 * XREFs of GetTextCharsetInfo @ 0x180191B70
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
