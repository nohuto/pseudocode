/*
 * XREFs of ImmGetVirtualKey @ 0x180193F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall ImmGetVirtualKey(HWND a1)
{
  RtlSetLastWin32Error(0x7Fu);
  return 229;
}
