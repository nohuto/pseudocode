/*
 * XREFs of GetCalendarInfoW @ 0x18010E520
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     GetCalendarInfoWorker @ 0x18005E030 (GetCalendarInfoWorker.c)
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
    return GetCalendarInfoWorker(v9, Calendar, 0LL, CalType, lpCalData, cchData, lpValue);
  SetLastError_0(0x57u);
  return 0;
}
