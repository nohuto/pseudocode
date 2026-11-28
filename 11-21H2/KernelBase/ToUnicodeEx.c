/*
 * XREFs of ToUnicodeEx @ 0x180177BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ToUnicodeEx(
        UINT wVirtKey,
        UINT wScanCode,
        const BYTE *lpKeyState,
        LPWSTR pwszBuff,
        int cchBuff,
        UINT wFlags,
        HKL dwhkl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
