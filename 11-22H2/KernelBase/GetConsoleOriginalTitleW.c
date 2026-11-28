/*
 * XREFs of GetConsoleOriginalTitleW @ 0x180172730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleOriginalTitleW(LPWSTR lpConsoleTitle, DWORD nSize)
{
  char v2; // r9
  char v3; // r8

  v2 = 1;
  v3 = 1;
  return sub_180172764(lpConsoleTitle, 2 * nSize, v3, v2);
}
