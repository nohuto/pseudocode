/*
 * XREFs of EnumResourceNamesA @ 0x1801826E0
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesExA @ 0x180182710 (EnumResourceNamesExA.c)
 */

BOOL __stdcall EnumResourceNamesA(HMODULE hModule, LPCSTR lpType, ENUMRESNAMEPROCA lpEnumFunc, LONG_PTR lParam)
{
  return EnumResourceNamesExA(hModule, lpType, lpEnumFunc, lParam, 3u, 0);
}
