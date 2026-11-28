/*
 * XREFs of ImmReleaseContext @ 0x180194050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ImmReleaseContext(HWND a1, HIMC a2)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
