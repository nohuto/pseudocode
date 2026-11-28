/*
 * XREFs of GetClipboardFormatNameW @ 0x1801A27F0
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
