/*
 * XREFs of EnumCalendarInfoW @ 0x180053CF0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     Internal_EnumCalendarInfo @ 0x180053EF0 (Internal_EnumCalendarInfo.c)
 */

BOOL __stdcall EnumCalendarInfoW(CALINFO_ENUMPROCW lpCalInfoEnumProc, LCID Locale, CALID Calendar, CALTYPE CalType)
{
  int v4; // esi
  unsigned int v7; // eax
  LCID v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = Locale;
  v4 = (int)lpCalInfoEnumProc;
  v7 = (unsigned int)NlsValidateLocale(&v9, 0);
  return Internal_EnumCalendarInfo(v4, v7, Calendar, CalType, 1, 0, 0, 0LL);
}
