/*
 * XREFs of GetCalendar @ 0x18003BB30
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     Internal_EnumCalendarInfo @ 0x18003B430 (Internal_EnumCalendarInfo.c)
 *     sub_18006D5F8 @ 0x18006D5F8 (sub_18006D5F8.c)
 *     SetCalendarInfoW @ 0x18013F3B0 (SetCalendarInfoW.c)
 *     sub_1801491E8 @ 0x1801491E8 (sub_1801491E8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCalendar(__int64 a1, unsigned int a2)
{
  __int16 v2; // ax

  if ( !a2 || a2 > (unsigned __int16)word_18038360E || a2 > 0x18 || !qword_180383638 )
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
  return qword_180383638 + (unsigned __int16)(v2 - 1) * (unsigned __int16)word_180383612;
}
