/*
 * XREFs of UnhookWindowsHookEx @ 0x1801A5620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UnhookWindowsHookEx(HHOOK hhk)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
