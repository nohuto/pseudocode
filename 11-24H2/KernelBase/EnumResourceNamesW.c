/*
 * XREFs of EnumResourceNamesW @ 0x1800910C0
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesInternal @ 0x180091BF0 (EnumResourceNamesInternal.c)
 */

BOOL __stdcall EnumResourceNamesW(HMODULE hModule, LPCWSTR lpType, ENUMRESNAMEPROCW lpEnumFunc, LONG_PTR lParam)
{
  return EnumResourceNamesInternal(hModule, 3, 0, 0);
}
