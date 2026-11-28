/*
 * XREFs of SetLocaleInfoW @ 0x180140340
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     CheckGroupPolicyEnabled @ 0x18013D320 (CheckGroupPolicyEnabled.c)
 *     sub_18013F598 @ 0x18013F598 (sub_18013F598.c)
 */

BOOL __stdcall SetLocaleInfoW(LCID Locale, LCTYPE LCType, LPCWSTR lpLCData)
{
  int *v4; // rdi
  ULONG v5; // ecx
  LCID v7; // [rsp+40h] [rbp+8h] BYREF
  LCTYPE Buffer; // [rsp+48h] [rbp+10h] BYREF

  Buffer = LCType;
  v7 = Locale;
  v4 = (int *)NlsValidateLocale(&v7, 0);
  if ( !v4 || !lpLCData )
  {
    v5 = 87;
    goto LABEL_8;
  }
  if ( (unsigned int)CheckGroupPolicyEnabled(L"PreventUserOverrides", 1) )
  {
    v5 = 1260;
LABEL_8:
    RtlSetLastWin32Error(v5);
    return 0;
  }
  Buffer &= ~0x40000000u;
  if ( (unsigned int)sub_18013F598(v4, Buffer, (__int16 *)lpLCData) )
  {
    RtlPublishWnfStateData((WNF_STATE_NAME)0x41950223A3BC1835LL, 0LL, &Buffer, 4u, 0LL);
    RtlPublishWnfStateData((WNF_STATE_NAME)0x389022AA3BC1035LL, 0LL, 0LL, 0, 0LL);
    return 1;
  }
  return 0;
}
