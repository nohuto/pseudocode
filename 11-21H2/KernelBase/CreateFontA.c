/*
 * XREFs of CreateFontA @ 0x180163510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HFONT __stdcall CreateFontA(
        int cHeight,
        int cWidth,
        int cEscapement,
        int cOrientation,
        int cWeight,
        DWORD bItalic,
        DWORD bUnderline,
        DWORD bStrikeOut,
        DWORD iCharSet,
        DWORD iOutPrecision,
        DWORD iClipPrecision,
        DWORD iQuality,
        DWORD iPitchAndFamily,
        LPCSTR pszFaceName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
