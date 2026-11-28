/*
 * XREFs of CreateFontW @ 0x180190C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HFONT __stdcall CreateFontW(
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
        LPCWSTR pszFaceName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
