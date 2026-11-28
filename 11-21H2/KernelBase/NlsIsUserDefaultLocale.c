/*
 * XREFs of NlsIsUserDefaultLocale @ 0x180054A70
 * Callers:
 *     IsValidCalendarType @ 0x180054A00 (IsValidCalendarType.c)
 *     EnumDateTime @ 0x18007047C (EnumDateTime.c)
 *     GetNumberFormatWorker @ 0x18007E954 (GetNumberFormatWorker.c)
 *     DoFormatCurrency @ 0x18010BE74 (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x18010C6D0 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(HANDLE a1)
{
  return a1 == GetCurrentNlsCache()[2];
}
