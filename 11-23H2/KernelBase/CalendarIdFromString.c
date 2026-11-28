/*
 * XREFs of CalendarIdFromString @ 0x1800F4E84
 * Callers:
 *     ReadSettingsCache @ 0x18005D164 (ReadSettingsCache.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalendarIdFromString(wchar_t *String2)
{
  unsigned __int16 v2; // bx

  v2 = 0;
  while ( _wcsicmp(*((const wchar_t **)&CalendarNames + v2), String2) )
  {
    if ( ++v2 >= 0x18u )
      return 0LL;
  }
  return v2;
}
