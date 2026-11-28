/*
 * XREFs of ToAsciiEx @ 0x180177B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ToAsciiEx(UINT uVirtKey, UINT uScanCode, const BYTE *lpKeyState, LPWORD lpChar, UINT uFlags, HKL dwhkl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
