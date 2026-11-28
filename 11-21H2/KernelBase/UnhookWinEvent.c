/*
 * XREFs of UnhookWinEvent @ 0x180177D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UnhookWinEvent(HWINEVENTHOOK hWinEventHook)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
