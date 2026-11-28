/*
 * XREFs of EnumSystemLocalesA @ 0x18008AD80
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EnumSystemLocalesA(LOCALE_ENUMPROCA lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales((__int64)lpLocaleEnumProc, *(__int64 *)&dwFlags, 0LL, 0, 0LL);
}
