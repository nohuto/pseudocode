/*
 * XREFs of GetObjectW @ 0x1801919F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall GetObjectW(HANDLE h, int c, LPVOID pv)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
