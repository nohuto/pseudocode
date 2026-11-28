/*
 * XREFs of PathIsDirectoryA @ 0x1801705A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsDirectoryA(LPCSTR pszPath)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
