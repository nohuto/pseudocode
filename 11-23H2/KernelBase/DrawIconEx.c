/*
 * XREFs of DrawIconEx @ 0x1801A1F50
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
