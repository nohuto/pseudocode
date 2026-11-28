/*
 * XREFs of GetClipboardData @ 0x180174F20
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
