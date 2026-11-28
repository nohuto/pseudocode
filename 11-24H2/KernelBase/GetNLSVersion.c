/*
 * XREFs of GetNLSVersion @ 0x1800F9890
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     GetNLSVersionHelper @ 0x1800F9968 (GetNLSVersionHelper.c)
 */

BOOL __stdcall GetNLSVersion(NLS_FUNCTION Function, LCID Locale, LPNLSVERSIONINFO lpVersionInformation)
{
  LCID *v5; // rax
  LCID v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = Locale;
  if ( Function == 32769 )
    v5 = (LCID *)GetCurrentNlsCache()[2];
  else
    v5 = NlsValidateLocale(&v7, 0);
  if ( lpVersionInformation && v5 )
    return GetNLSVersionHelper(Function, v5, lpVersionInformation);
  SetLastError_0(0x57u);
  return 0;
}
