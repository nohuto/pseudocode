/*
 * XREFs of GetThreadDesktop @ 0x1801A35D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDESK __stdcall GetThreadDesktop(DWORD dwThreadId)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
