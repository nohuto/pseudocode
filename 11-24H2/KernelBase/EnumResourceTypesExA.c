/*
 * XREFs of EnumResourceTypesExA @ 0x1801827A0
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceTypesInternal @ 0x180094FA4 (EnumResourceTypesInternal.c)
 */

BOOL __stdcall EnumResourceTypesExA(
        HMODULE hModule,
        ENUMRESTYPEPROCA lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceTypesInternal(
           (__int64)hModule,
           (__int64 (__fastcall *)(__int64, __int64, __int64))lpEnumFunc,
           lParam,
           dwFlags,
           LangId,
           1);
}
