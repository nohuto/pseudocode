/*
 * XREFs of EnumResourceLanguagesExW @ 0x1800AE7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AE7EC @ 0x1800AE7EC (sub_1800AE7EC.c)
 */

BOOL __stdcall EnumResourceLanguagesExW(
        HMODULE hModule,
        LPCWSTR lpType,
        LPCWSTR lpName,
        ENUMRESLANGPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return sub_1800AE7EC((_DWORD)hModule, (_DWORD)lpType, (_DWORD)lpName, (_DWORD)lpEnumFunc, lParam, dwFlags, LangId, 0);
}
