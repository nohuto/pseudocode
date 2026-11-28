/*
 * XREFs of SetClipboardData @ 0x1801A4A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall SetClipboardData(UINT uFormat, HANDLE hMem)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
