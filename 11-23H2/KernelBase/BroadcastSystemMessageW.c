/*
 * XREFs of BroadcastSystemMessageW @ 0x1801A13B0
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
