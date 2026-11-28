/*
 * XREFs of EnumResourceTypesExW @ 0x180175C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180175C24 @ 0x180175C24 (sub_180175C24.c)
 */

BOOL __stdcall EnumResourceTypesExW(
        HMODULE hModule,
        ENUMRESTYPEPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return sub_180175C24((_DWORD)hModule, (_DWORD)lpEnumFunc, lParam, dwFlags, LangId, 0);
}
