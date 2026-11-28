/*
 * XREFs of BroadcastSystemMessageExW @ 0x180173B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall BroadcastSystemMessageExW(
        DWORD flags,
        LPDWORD lpInfo,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam,
        PBSMINFO pbsmInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
