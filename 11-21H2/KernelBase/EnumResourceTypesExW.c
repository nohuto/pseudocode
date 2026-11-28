/*
 * XREFs of EnumResourceTypesExW @ 0x1801424F0
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceTypesInternal @ 0x180142514 (EnumResourceTypesInternal.c)
 */

BOOL __stdcall EnumResourceTypesExW(
        HMODULE hModule,
        ENUMRESTYPEPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceTypesInternal((_DWORD)hModule, (_DWORD)lpEnumFunc, lParam, dwFlags, LangId, 0);
}
