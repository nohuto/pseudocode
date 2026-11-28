/*
 * XREFs of GetCSRSSCache @ 0x180039F64
 * Callers:
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     GetCalendarInfoWorker @ 0x180036D80 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x18005C980 (UpdateNlsInfoCache.c)
 */

HANDLE *GetCSRSSCache()
{
  if ( dword_180378410 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
    word_180378416 = 1;
  if ( word_180378416 )
    UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
  return &gNlsProcessLocalCache;
}
