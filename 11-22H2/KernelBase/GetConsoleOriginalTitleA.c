/*
 * XREFs of GetConsoleOriginalTitleA @ 0x180172710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleOriginalTitleA(LPSTR lpConsoleTitle, DWORD nSize)
{
  char v2; // r9

  v2 = 1;
  return sub_180172764(lpConsoleTitle, nSize, 0LL, v2);
}
