/*
 * XREFs of GetClipboardData @ 0x1801A2790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetClipboardData(UINT uFormat)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
