/*
 * XREFs of NlsIsUserDefaultLocale @ 0x18003D7D0
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180053EF0 (Internal_EnumCalendarInfo.c)
 *     EnumDateTime @ 0x1800554B8 (EnumDateTime.c)
 *     GetCurrencyFormatWorker @ 0x1800C33B8 (GetCurrencyFormatWorker.c)
 *     DoFormatCurrency @ 0x1800C3910 (DoFormatCurrency.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(__int64 a1)
{
  return a1 == *(_QWORD *)(GetCurrentNlsCache(a1) + 16);
}
