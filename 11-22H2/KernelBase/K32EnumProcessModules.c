/*
 * XREFs of K32EnumProcessModules @ 0x1800596E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180059700 @ 0x180059700 (sub_180059700.c)
 */

BOOL __stdcall K32EnumProcessModules(HANDLE hProcess, HMODULE *lphModule, DWORD cb, LPDWORD lpcbNeeded)
{
  return sub_180059700(hProcess, 1);
}
