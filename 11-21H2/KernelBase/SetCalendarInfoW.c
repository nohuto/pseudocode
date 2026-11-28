/*
 * XREFs of SetCalendarInfoW @ 0x180105170
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18004A5C8 (NlsStrLenW.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     GetCalendar @ 0x1800549A0 (GetCalendar.c)
 *     GetCalendarNameForId @ 0x180103C1C (GetCalendarNameForId.c)
 *     SetTwoDigitYearInfo @ 0x180106068 (SetTwoDigitYearInfo.c)
 *     SetUserOverrideSparse @ 0x180106750 (SetUserOverrideSparse.c)
 *     TouchRegValue @ 0x180106A20 (TouchRegValue.c)
 */

BOOL __stdcall SetCalendarInfoW(LCID Locale, CALID Calendar, CALTYPE CalType, LPCWSTR lpCalData)
{
  unsigned int v5; // edi
  const wchar_t *CalendarNameForId; // r14
  int v9; // ebp
  __int64 v10; // r9
  __int64 v11; // rdx
  CALTYPE v12; // ebx
  CALTYPE v13; // ebx
  DWORD v14; // ecx
  const wchar_t *v15; // rdx
  int v16; // ebx
  ULONG Value; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-30h] BYREF
  LCID v20; // [rsp+60h] [rbp+8h] BYREF

  v20 = Locale;
  v5 = 0;
  CalendarNameForId = 0LL;
  if ( !NlsValidateLocale(&v20, 0) )
    goto LABEL_20;
  if ( !lpCalData )
    goto LABEL_20;
  v9 = NlsStrLenW(lpCalData) + 1;
  v11 = GetCalendar(v10, Calendar);
  if ( !v11 )
    goto LABEL_20;
  if ( (CalType & 0x4000000) != 0 )
  {
    CalendarNameForId = GetCalendarNameForId(Calendar);
    if ( !CalendarNameForId )
      goto LABEL_20;
  }
  v12 = (CalType & 0xBFFFFFFF) - 48;
  if ( !v12 )
  {
    if ( *(_WORD *)(v11 + 2) > 0x63u )
    {
      Value = 0;
      RtlInitUnicodeString(&DestinationString, lpCalData);
      RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
      if ( v9 <= 5 && Value - 99 <= 0x26AC )
        return SetTwoDigitYearInfo(Calendar, lpCalData, (unsigned int)v9);
    }
LABEL_20:
    v14 = 87;
    goto LABEL_21;
  }
  v13 = v12 - 67108821;
  if ( !v13 )
  {
    v15 = L"Short Date";
    goto LABEL_12;
  }
  if ( v13 == 1 )
  {
    v15 = L"Long Date";
LABEL_12:
    if ( v9 != 1 )
      v5 = v9;
    v16 = SetUserOverrideSparse(CalendarNameForId, v15, lpCalData, v5);
    TouchRegValue();
    return v16;
  }
  v14 = 1004;
LABEL_21:
  SetLastError_0(v14);
  return 0;
}
