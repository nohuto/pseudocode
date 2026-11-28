/*
 * XREFs of MessageBeep @ 0x180176390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall MessageBeep(UINT uType)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
