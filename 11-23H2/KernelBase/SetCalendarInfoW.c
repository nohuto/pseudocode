/*
 * XREFs of SetCalendarInfoW @ 0x180137CA0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     NlsStrLenW @ 0x1800367DC (NlsStrLenW.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     GetCalendar @ 0x18003BB30 (GetCalendar.c)
 *     GetCalendarNameForId @ 0x180136690 (GetCalendarNameForId.c)
 *     SetTwoDigitYearInfo @ 0x180138D08 (SetTwoDigitYearInfo.c)
 *     SetUserOverrideSparse @ 0x1801394C8 (SetUserOverrideSparse.c)
 *     TouchRegValue @ 0x180139754 (TouchRegValue.c)
 */

BOOL __stdcall SetCalendarInfoW(LCID Locale, CALID Calendar, CALTYPE CalType, LPCWSTR lpCalData)
{
  unsigned __int16 *CalendarNameForId; // r14
  int v8; // ebp
  __int64 v9; // r9
  __int64 v10; // rdx
  CALTYPE v11; // ebx
  CALTYPE v12; // ebx
  DWORD v13; // ecx
  const WCHAR *v14; // rdx
  int v15; // ebx
  ULONG Value; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-30h] BYREF
  LCID v19; // [rsp+60h] [rbp+8h] BYREF

  v19 = Locale;
  CalendarNameForId = 0LL;
  if ( !NlsValidateLocale(&v19, 0) )
    goto LABEL_18;
  if ( !lpCalData )
    goto LABEL_18;
  v8 = NlsStrLenW(lpCalData) + 1;
  v10 = GetCalendar(v9, Calendar);
  if ( !v10 )
    goto LABEL_18;
  if ( (CalType & 0x4000000) != 0 )
  {
    CalendarNameForId = (unsigned __int16 *)GetCalendarNameForId(Calendar);
    if ( !CalendarNameForId )
      goto LABEL_18;
  }
  v11 = (CalType & 0xBFFFFFFF) - 48;
  if ( !v11 )
  {
    if ( *(_WORD *)(v10 + 2) > 0x63u )
    {
      Value = 0;
      RtlInitUnicodeString(&DestinationString, lpCalData);
      RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
      if ( v8 <= 5 && Value - 99 <= 0x26AC )
        return SetTwoDigitYearInfo(Calendar, lpCalData, (unsigned int)v8);
    }
LABEL_18:
    v13 = 87;
    goto LABEL_19;
  }
  v12 = v11 - 67108821;
  if ( !v12 )
  {
    v14 = L"Short Date";
    goto LABEL_12;
  }
  if ( v12 == 1 )
  {
    v14 = L"Long Date";
LABEL_12:
    v15 = SetUserOverrideSparse(CalendarNameForId, v14);
    TouchRegValue();
    return v15;
  }
  v13 = 1004;
LABEL_19:
  SetLastError_0(v13);
  return 0;
}
