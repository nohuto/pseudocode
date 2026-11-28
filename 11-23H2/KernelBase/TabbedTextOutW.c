/*
 * XREFs of TabbedTextOutW @ 0x1801A5410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall TabbedTextOutW(
        HDC hdc,
        int x,
        int y,
        LPCWSTR lpString,
        int chCount,
        int nTabPositions,
        const INT *lpnTabStopPositions,
        int nTabOrigin)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
