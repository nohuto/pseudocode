/*
 * XREFs of SetThreadUILanguage @ 0x18003C100
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     NlsConvertIntegerToHexStringW @ 0x18003C224 (NlsConvertIntegerToHexStringW.c)
 *     ResetThreadUIPreferredLanguage @ 0x180056868 (ResetThreadUIPreferredLanguage.c)
 *     GetThreadUILanguage @ 0x180064530 (GetThreadUILanguage.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

LANGID __stdcall SetThreadUILanguage(LANGID LangId)
{
  unsigned int v1; // edi
  __int64 v2; // rdx
  NTSTATUS v3; // eax
  ULONG v4; // ebx
  NTSTATUS v5; // eax
  LANGID ThreadUILanguage; // ax
  int v8; // [rsp+20h] [rbp-38h] BYREF
  LCID v9; // [rsp+24h] [rbp-34h] BYREF
  _BYTE v10[10]; // [rsp+28h] [rbp-30h] BYREF
  int v11; // [rsp+32h] [rbp-26h]

  v1 = LangId;
  if ( !LangId )
  {
    v5 = ResetThreadUIPreferredLanguage();
    v4 = RtlNtStatusToDosError(v5);
    ThreadUILanguage = GetThreadUILanguage();
    LOWORD(v1) = ThreadUILanguage;
    if ( v4 )
      goto LABEL_9;
    if ( ThreadUILanguage )
      goto LABEL_12;
    goto LABEL_8;
  }
  if ( (unsigned __int16)(LangId - 1024) <= 0x1000u && ((LangId - 1024) & 0x3FF) == 0 )
  {
    v4 = 50;
    goto LABEL_9;
  }
  v8 = 0;
  v9 = LangId;
  if ( !NlsValidateLocale(&v9, 0) )
  {
    v4 = 2;
    goto LABEL_9;
  }
  if ( (unsigned int)NlsConvertIntegerToHexStringW(v1, v2, v10) != 1 )
    goto LABEL_8;
  v11 = 0;
  v3 = RtlSetThreadPreferredUILanguages(4LL, v10, &v8);
  v4 = RtlNtStatusToDosError(v3);
  if ( v4 )
  {
LABEL_9:
    LOWORD(v1) = GetThreadUILanguage();
    goto LABEL_12;
  }
  if ( v8 != 1 )
  {
LABEL_8:
    v4 = 1359;
    goto LABEL_9;
  }
LABEL_12:
  RtlSetLastWin32Error(v4);
  return v1;
}
