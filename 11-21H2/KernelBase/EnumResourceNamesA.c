/*
 * XREFs of EnumResourceNamesA @ 0x1801423F0
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesExA @ 0x180142420 (EnumResourceNamesExA.c)
 */

BOOL __stdcall EnumResourceNamesA(HMODULE hModule, LPCSTR lpType, ENUMRESNAMEPROCA lpEnumFunc, LONG_PTR lParam)
{
  return EnumResourceNamesExA(hModule, lpType, lpEnumFunc, lParam, 3u, 0);
}
