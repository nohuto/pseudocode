/*
 * XREFs of ImmSetOpenStatus @ 0x180193AD0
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
