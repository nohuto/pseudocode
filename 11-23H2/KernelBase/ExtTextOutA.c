/*
 * XREFs of ExtTextOutA @ 0x180191360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ExtTextOutA(
        HDC hdc,
        int x,
        int y,
        UINT options,
        const RECT *lprect,
        LPCSTR lpString,
        UINT c,
        const INT *lpDx)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
