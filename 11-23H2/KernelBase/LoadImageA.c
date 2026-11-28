/*
 * XREFs of LoadImageA @ 0x1801A3E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall LoadImageA(HINSTANCE hInst, LPCSTR name, UINT type, int cx, int cy, UINT fuLoad)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
