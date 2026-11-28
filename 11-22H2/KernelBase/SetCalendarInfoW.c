/*
 * XREFs of SetCalendarInfoW @ 0x18013F3B0
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     GetCalendar @ 0x18003BB30 (GetCalendar.c)
 *     sub_18013DDA0 @ 0x18013DDA0 (sub_18013DDA0.c)
 *     sub_180140418 @ 0x180140418 (sub_180140418.c)
 *     sub_180140BD8 @ 0x180140BD8 (sub_180140BD8.c)
 *     sub_180140E64 @ 0x180140E64 (sub_180140E64.c)
 */

BOOL __stdcall SetCalendarInfoW(LCID Locale, CALID Calendar, CALTYPE CalType, LPCWSTR lpCalData)
{
  unsigned int v5; // edi
  const wchar_t *v6; // r14
  int v9; // ebp
  __int64 v10; // r9
  __int64 v11; // rdx
  CALTYPE v12; // ebx
  CALTYPE v13; // ebx
  ULONG v14; // ecx
  const wchar_t *v15; // rdx
  int v16; // ebx
  ULONG Value; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-30h] BYREF
  LCID v20; // [rsp+60h] [rbp+8h] BYREF

  v20 = Locale;
  v5 = 0;
  v6 = 0LL;
  if ( !NlsValidateLocale(&v20, 0) )
    goto LABEL_20;
  if ( !lpCalData )
    goto LABEL_20;
  v9 = sub_1800367DC(lpCalData) + 1;
  v11 = GetCalendar(v10, Calendar);
  if ( !v11 )
    goto LABEL_20;
  if ( (CalType & 0x4000000) != 0 )
  {
    v6 = sub_18013DDA0(Calendar);
    if ( !v6 )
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
        return sub_180140418(Calendar, lpCalData, (unsigned int)v9);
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
    v16 = sub_180140BD8(v6, v15, lpCalData, v5);
    sub_180140E64();
    return v16;
  }
  v14 = 1004;
LABEL_21:
  RtlSetLastWin32Error(v14);
  return 0;
}
