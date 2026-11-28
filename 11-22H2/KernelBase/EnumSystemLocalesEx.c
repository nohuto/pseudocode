/*
 * XREFs of EnumSystemLocalesEx @ 0x180005730
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesEx(
        LOCALE_ENUMPROCEX lpLocaleEnumProcEx,
        DWORD dwFlags,
        LPARAM lParam,
        LPVOID lpReserved)
{
  if ( !lpReserved )
    return Internal_EnumSystemLocales((_DWORD)lpLocaleEnumProcEx, dwFlags, 1, 1, lParam);
  RtlSetLastWin32Error(0x57u);
  return 0;
}
