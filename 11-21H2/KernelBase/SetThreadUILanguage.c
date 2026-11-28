/*
 * XREFs of SetThreadUILanguage @ 0x18005E7B0
 * Callers:
 *     <none>
 * Callees:
 *     GetThreadUILanguage @ 0x180049780 (GetThreadUILanguage.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     ResetThreadUIPreferredLanguage @ 0x18005E8D8 (ResetThreadUIPreferredLanguage.c)
 *     NlsConvertIntegerToHexStringW @ 0x18005EB1C (NlsConvertIntegerToHexStringW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

LANGID __stdcall SetThreadUILanguage(LANGID LangId)
{
  unsigned int v1; // edi
  NTSTATUS v2; // eax
  ULONG v3; // ebx
  LANGID ThreadUILanguage; // ax
  __int64 v6; // rdx
  NTSTATUS v7; // eax
  int v8; // [rsp+20h] [rbp-38h] BYREF
  LCID v9; // [rsp+24h] [rbp-34h] BYREF
  _BYTE v10[10]; // [rsp+28h] [rbp-30h] BYREF
  int v11; // [rsp+32h] [rbp-26h]

  v1 = LangId;
  if ( LangId )
  {
    if ( (unsigned __int16)(LangId - 1024) <= 0x1000u && ((LangId - 1024) & 0x3FF) == 0 )
    {
      v3 = 50;
      goto LABEL_14;
    }
    v8 = 0;
    v9 = LangId;
    if ( !NlsValidateLocale(&v9, 0) )
    {
      v3 = 2;
      goto LABEL_14;
    }
    if ( (unsigned int)NlsConvertIntegerToHexStringW(v1, v6, v10) != 1 )
      goto LABEL_11;
    v11 = 0;
    v7 = RtlSetThreadPreferredUILanguages(4LL, v10, &v8);
    v3 = RtlNtStatusToDosError(v7);
    if ( !v3 )
    {
      if ( v8 == 1 )
        goto LABEL_4;
      goto LABEL_11;
    }
LABEL_14:
    LOWORD(v1) = GetThreadUILanguage();
    goto LABEL_4;
  }
  v2 = ResetThreadUIPreferredLanguage();
  v3 = RtlNtStatusToDosError(v2);
  ThreadUILanguage = GetThreadUILanguage();
  LOWORD(v1) = ThreadUILanguage;
  if ( v3 )
    goto LABEL_14;
  if ( !ThreadUILanguage )
  {
LABEL_11:
    v3 = 1359;
    goto LABEL_14;
  }
LABEL_4:
  RtlSetLastWin32Error(v3);
  return v1;
}
