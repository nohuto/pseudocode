/*
 * XREFs of ImmNotifyIME @ 0x180193FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ImmNotifyIME(HIMC a1, DWORD dwAction, DWORD dwIndex, DWORD dwValue)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
