/*
 * XREFs of EnumResourceLanguagesExW @ 0x1800B18B0
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceLanguagesInternal @ 0x1800B18EC (EnumResourceLanguagesInternal.c)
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
  return EnumResourceLanguagesInternal(
           (_DWORD)hModule,
           (_DWORD)lpType,
           (_DWORD)lpName,
           (_DWORD)lpEnumFunc,
           lParam,
           dwFlags,
           LangId,
           0);
}
