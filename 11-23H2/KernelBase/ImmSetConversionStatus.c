/*
 * XREFs of ImmSetConversionStatus @ 0x180194140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ImmSetConversionStatus(HIMC a1, DWORD a2, DWORD a3)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
