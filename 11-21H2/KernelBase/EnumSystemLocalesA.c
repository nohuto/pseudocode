/*
 * XREFs of EnumSystemLocalesA @ 0x1800B6AD0
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x180052E40 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesA(LOCALE_ENUMPROCA lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales(
           (unsigned int (__fastcall *)(unsigned int *, __int64, const wchar_t *))lpLocaleEnumProc,
           dwFlags,
           0,
           0,
           0LL);
}
