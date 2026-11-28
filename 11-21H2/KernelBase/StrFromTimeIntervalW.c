/*
 * XREFs of StrFromTimeIntervalW @ 0x1801710A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrFromTimeIntervalW(PWSTR pszOut, UINT cchMax, DWORD dwTimeMS, int digits)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
