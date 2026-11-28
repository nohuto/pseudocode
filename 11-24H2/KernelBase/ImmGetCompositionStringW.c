/*
 * XREFs of ImmGetCompositionStringW @ 0x180196C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall ImmGetCompositionStringW(HIMC a1, DWORD a2, LPVOID lpBuf, DWORD dwBufLen)
{
  RtlSetLastWin32Error(0x7Fu);
  return -2;
}
