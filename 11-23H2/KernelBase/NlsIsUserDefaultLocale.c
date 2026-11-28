/*
 * XREFs of NlsIsUserDefaultLocale @ 0x18003B380
 * Callers:
 *     GetNumberFormatWorker @ 0x18000401C (GetNumberFormatWorker.c)
 *     IsValidCalendarType @ 0x18003B30C (IsValidCalendarType.c)
 *     EnumDateTime @ 0x18006D4E8 (EnumDateTime.c)
 *     LocaleNameToLCID @ 0x18006FE40 (LocaleNameToLCID.c)
 *     DoFormatCurrency @ 0x18013ECD4 (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x18013F540 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(HANDLE a1, __int64 a2, __int64 a3)
{
  return a1 == GetCurrentNlsCache((__int64)a1, a2, a3)[2];
}
