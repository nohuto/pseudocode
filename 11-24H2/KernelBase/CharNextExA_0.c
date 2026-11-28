/*
 * XREFs of CharNextExA_0 @ 0x180198D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPSTR __stdcall CharNextExA_0(WORD CodePage, LPCSTR lpCurrentChar, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return (LPSTR)lpCurrentChar;
}
