/*
 * XREFs of GetCalendarInfoW @ 0x18008A3C0
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 */

int __stdcall GetCalendarInfoW(
        LCID Locale,
        CALID Calendar,
        CALTYPE CalType,
        LPWSTR lpCalData,
        int cchData,
        LPDWORD lpValue)
{
  LCID *v9; // r10
  LCID v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = Locale;
  v9 = NlsValidateLocale(&v11, 0);
  if ( v9 && cchData >= 0 && (lpCalData || !cchData) )
    return sub_180036D80((__int64)v9, Calendar, 0LL, CalType, lpCalData, cchData, lpValue);
  RtlSetLastWin32Error(0x57u);
  return 0;
}
