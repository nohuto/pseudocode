/*
 * XREFs of EnumSystemLocalesW @ 0x18008F2C0
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x180090230 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesW(LOCALE_ENUMPROCW lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales((_DWORD)lpLocaleEnumProc, dwFlags, 1, 0, 0LL);
}
