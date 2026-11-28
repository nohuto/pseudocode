/*
 * XREFs of PostThreadMessageW @ 0x1801A4430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PostThreadMessageW(DWORD idThread, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
