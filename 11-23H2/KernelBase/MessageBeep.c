/*
 * XREFs of MessageBeep @ 0x1801A3C30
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
