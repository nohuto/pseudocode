/*
 * XREFs of EnumSystemLocalesW @ 0x180141350
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EnumSystemLocalesW(LOCALE_ENUMPROCW lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales((__int64)lpLocaleEnumProc, *(__int64 *)&dwFlags, 1LL, 0, 0LL);
}
