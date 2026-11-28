/*
 * XREFs of SHUnicodeToAnsi @ 0x18019CCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SHUnicodeToAnsi(PCWSTR pwszSrc, PSTR pszDst, int cchBuf)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
