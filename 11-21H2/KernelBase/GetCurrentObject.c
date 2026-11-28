/*
 * XREFs of GetCurrentObject @ 0x1801640B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HGDIOBJ __stdcall GetCurrentObject(HDC hdc, UINT type)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
