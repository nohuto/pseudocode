/*
 * XREFs of EnumResourceNamesExW @ 0x180010050
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001007C @ 0x18001007C (sub_18001007C.c)
 */

BOOL __stdcall EnumResourceNamesExW(
        HMODULE hModule,
        LPCWSTR lpType,
        ENUMRESNAMEPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return sub_18001007C((_DWORD)hModule, (_DWORD)lpType, (_DWORD)lpEnumFunc, lParam, dwFlags, LangId, 0);
}
