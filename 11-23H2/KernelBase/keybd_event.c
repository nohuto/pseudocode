/*
 * XREFs of keybd_event @ 0x1801A5920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall keybd_event(BYTE bVk, BYTE bScan, DWORD dwFlags, ULONG_PTR dwExtraInfo)
{
  RtlSetLastWin32Error(0x7Fu);
}
