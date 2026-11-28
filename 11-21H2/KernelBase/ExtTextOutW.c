/*
 * XREFs of ExtTextOutW @ 0x180163CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ExtTextOutW(
        HDC hdc,
        int x,
        int y,
        UINT options,
        const RECT *lprect,
        LPCWSTR lpString,
        UINT c,
        const INT *lpDx)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
