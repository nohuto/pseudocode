/*
 * XREFs of EnumResourceNamesExW_0 @ 0x1800F0914
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x180696B28 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall EnumResourceNamesExW_0(
        HMODULE hModule,
        LPCWSTR lpType,
        ENUMRESNAMEPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceNamesExW(hModule, lpType, lpEnumFunc, lParam, dwFlags, LangId);
}
