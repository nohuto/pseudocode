/*
 * XREFs of GetClipboardFormatNameW @ 0x180174F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall GetClipboardFormatNameW(UINT format, LPWSTR lpszFormatName, int cchMaxCount)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
