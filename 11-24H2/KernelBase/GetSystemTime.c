/*
 * XREFs of GetSystemTime @ 0x1800A1700
 * Callers:
 *     CalcClientTimeZoneIdAndBias @ 0x1800A10E8 (CalcClientTimeZoneIdAndBias.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800EF320 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __stdcall GetSystemTime(LPSYSTEMTIME lpSystemTime)
{
  LARGE_INTEGER Time; // [rsp+20h] [rbp-28h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+28h] [rbp-20h] BYREF

  TimeFields = 0LL;
  Time.QuadPart = MEMORY[0x7FFE0014];
  RtlTimeToTimeFields(&Time, &TimeFields);
  lpSystemTime->wYear = TimeFields.Year;
  lpSystemTime->wMonth = TimeFields.Month;
  lpSystemTime->wDayOfWeek = TimeFields.Weekday;
  lpSystemTime->wDay = TimeFields.Day;
  lpSystemTime->wHour = TimeFields.Hour;
  lpSystemTime->wMinute = TimeFields.Minute;
  lpSystemTime->wSecond = TimeFields.Second;
  lpSystemTime->wMilliseconds = TimeFields.Milliseconds;
}
