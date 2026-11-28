/*
 * XREFs of GetNLSVersion @ 0x18007C450
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     GetNLSVersionHelper @ 0x18007C510 (GetNLSVersionHelper.c)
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
