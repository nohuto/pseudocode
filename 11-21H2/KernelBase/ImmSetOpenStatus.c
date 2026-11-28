/*
 * XREFs of ImmSetOpenStatus @ 0x1801663A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ImmSetOpenStatus(HIMC a1, BOOL a2)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
