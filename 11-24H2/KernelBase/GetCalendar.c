/*
 * XREFs of GetCalendar @ 0x180055AE0
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180053EF0 (Internal_EnumCalendarInfo.c)
 *     EnumDateTime @ 0x1800554B8 (EnumDateTime.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     SetCalendarInfoW @ 0x180133C90 (SetCalendarInfoW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  __int16 v2; // ax

  if ( !a2 || a2 > (unsigned __int16)word_1803AFC8E || a2 > 0x18 || !qword_1803AFCB8 )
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
  return qword_1803AFCB8 + (unsigned __int16)(v2 - 1) * (unsigned __int16)word_1803AFC92;
}
