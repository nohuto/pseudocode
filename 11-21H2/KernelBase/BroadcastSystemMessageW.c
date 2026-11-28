/*
 * XREFs of BroadcastSystemMessageW @ 0x180173B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall BroadcastSystemMessageW(DWORD flags, LPDWORD lpInfo, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
