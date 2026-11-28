/*
 * XREFs of MapVirtualKeyW @ 0x1801A3FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall MapVirtualKeyW(UINT uCode, UINT uMapType)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
