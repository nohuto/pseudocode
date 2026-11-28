/*
 * XREFs of ToUnicode @ 0x1801A5470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ToUnicode(
        UINT wVirtKey,
        UINT wScanCode,
        const BYTE *lpKeyState,
        LPWSTR pwszBuff,
        int cchBuff,
        UINT wFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
