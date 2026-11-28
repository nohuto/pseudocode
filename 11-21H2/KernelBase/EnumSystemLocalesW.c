/*
 * XREFs of EnumSystemLocalesW @ 0x180106E20
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x180052E40 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesW(LOCALE_ENUMPROCW lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales(
           (unsigned int (__fastcall *)(unsigned int *, __int64, const wchar_t *))lpLocaleEnumProc,
           dwFlags,
           1u,
           0,
           0LL);
}
