/*
 * XREFs of EnumResourceTypesExA @ 0x180175BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180175C24 @ 0x180175C24 (sub_180175C24.c)
 */

BOOL __stdcall EnumResourceTypesExA(
        HMODULE hModule,
        ENUMRESTYPEPROCA lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return sub_180175C24((_DWORD)hModule, (_DWORD)lpEnumFunc, lParam, dwFlags, LangId, 1);
}
