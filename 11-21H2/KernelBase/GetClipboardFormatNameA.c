/*
 * XREFs of GetClipboardFormatNameA @ 0x180174F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall GetClipboardFormatNameA(UINT format, LPSTR lpszFormatName, int cchMaxCount)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
