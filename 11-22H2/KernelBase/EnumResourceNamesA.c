/*
 * XREFs of EnumResourceNamesA @ 0x180175B00
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesExA @ 0x180175B30 (EnumResourceNamesExA.c)
 */

BOOL __stdcall EnumResourceNamesA(HMODULE hModule, LPCSTR lpType, ENUMRESNAMEPROCA lpEnumFunc, LONG_PTR lParam)
{
  return EnumResourceNamesExA(hModule, lpType, lpEnumFunc, lParam, 3u, 0);
}
