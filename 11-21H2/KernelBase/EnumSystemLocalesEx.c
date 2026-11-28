/*
 * XREFs of EnumSystemLocalesEx @ 0x180086240
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     Internal_EnumSystemLocales @ 0x180052E40 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesEx(
        LOCALE_ENUMPROCEX lpLocaleEnumProcEx,
        DWORD dwFlags,
        LPARAM lParam,
        LPVOID lpReserved)
{
  if ( !lpReserved )
    return Internal_EnumSystemLocales(
             (unsigned int (__fastcall *)(unsigned int *, __int64, const wchar_t *))lpLocaleEnumProcEx,
             dwFlags,
             1u,
             1u,
             lParam);
  SetLastError_0(0x57u);
  return 0;
}
