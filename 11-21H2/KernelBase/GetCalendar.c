/*
 * XREFs of GetCalendar @ 0x1800549A0
 * Callers:
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     Internal_EnumCalendarInfo @ 0x180054310 (Internal_EnumCalendarInfo.c)
 *     EnumDateTime @ 0x18007047C (EnumDateTime.c)
 *     SetCalendarInfoW @ 0x180105170 (SetCalendarInfoW.c)
 *     BuildCalEraFromReg @ 0x18010EDC4 (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  __int16 v2; // ax

  if ( !a2 || a2 > (unsigned __int16)word_18033A5AE || a2 > 0x18 || !qword_18033A5D8 )
    return 0LL;
  v2 = a2;
  if ( a1 )
  {
    if ( a2 == 6 )
    {
      v2 = *(_WORD *)(a1 + 82);
    }
    else if ( a2 == 22 )
    {
      v2 = *(_WORD *)(a1 + 84);
    }
  }
  return qword_18033A5D8 + (unsigned __int16)(v2 - 1) * (unsigned __int16)word_18033A5B2;
}
