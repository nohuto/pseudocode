/*
 * XREFs of mouse_event @ 0x1801A5940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall mouse_event(DWORD dwFlags, DWORD dx, DWORD dy, DWORD dwData, ULONG_PTR dwExtraInfo)
{
  RtlSetLastWin32Error(0x7Fu);
}
