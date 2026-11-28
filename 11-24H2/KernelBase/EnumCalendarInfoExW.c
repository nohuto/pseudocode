/*
 * XREFs of EnumCalendarInfoExW @ 0x180134210
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     Internal_EnumCalendarInfo @ 0x180053EF0 (Internal_EnumCalendarInfo.c)
 */

BOOL __stdcall EnumCalendarInfoExW(
        CALINFO_ENUMPROCEXW lpCalInfoEnumProcEx,
        LCID Locale,
        CALID Calendar,
        CALTYPE CalType)
{
  unsigned int *v7; // rax
  LCID v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = Locale;
  v7 = NlsValidateLocale(&v9, 0);
  return Internal_EnumCalendarInfo(
           (__int64 (__fastcall *)(_QWORD, _QWORD))lpCalInfoEnumProcEx,
           v7,
           Calendar,
           CalType,
           1,
           1,
           0,
           0LL);
}
