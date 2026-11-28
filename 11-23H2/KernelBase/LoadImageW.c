/*
 * XREFs of LoadImageW @ 0x1801A3E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall LoadImageW(HINSTANCE hInst, LPCWSTR name, UINT type, int cx, int cy, UINT fuLoad)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
