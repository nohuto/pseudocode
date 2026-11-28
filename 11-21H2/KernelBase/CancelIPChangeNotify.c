/*
 * XREFs of CancelIPChangeNotify @ 0x180166B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CancelIPChangeNotify(LPOVERLAPPED notifyOverlapped)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
