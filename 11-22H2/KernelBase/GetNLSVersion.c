/*
 * XREFs of GetNLSVersion @ 0x180080250
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     sub_180080310 @ 0x180080310 (sub_180080310.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetNLSVersion(NLS_FUNCTION Function, LCID Locale, LPNLSVERSIONINFO lpVersionInformation)
{
  LCID *v5; // rax
  LCID v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = Locale;
  if ( Function == 32769 )
    v5 = (LCID *)sub_180039910(*(__int64 *)&Function, *(__int64 *)&Locale, (__int64)lpVersionInformation)[2];
  else
    v5 = NlsValidateLocale(&v7, 0);
  if ( lpVersionInformation && v5 )
    return sub_180080310(Function, v5, lpVersionInformation);
  RtlSetLastWin32Error(0x57u);
  return 0;
}
