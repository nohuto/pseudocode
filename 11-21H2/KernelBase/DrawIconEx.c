/*
 * XREFs of DrawIconEx @ 0x1801746E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DrawIconEx(
        HDC hdc,
        int xLeft,
        int yTop,
        HICON hIcon,
        int cxWidth,
        int cyWidth,
        UINT istepIfAniCur,
        HBRUSH hbrFlickerFreeDraw,
        UINT diFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
