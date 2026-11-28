/*
 * XREFs of GetConsoleTitleA @ 0x180172750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleTitleA(LPSTR lpConsoleTitle, DWORD nSize)
{
  return sub_180172764(lpConsoleTitle, nSize, 0LL, 0LL);
}
