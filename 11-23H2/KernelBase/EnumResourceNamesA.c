/*
 * XREFs of EnumResourceNamesA @ 0x18016E4B0
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesExA @ 0x18016E4E0 (EnumResourceNamesExA.c)
 */

BOOL __stdcall EnumResourceNamesA(HMODULE hModule, LPCSTR lpType, ENUMRESNAMEPROCA lpEnumFunc, LONG_PTR lParam)
{
  return EnumResourceNamesExA(hModule, lpType, lpEnumFunc, lParam, 3u, 0);
}
