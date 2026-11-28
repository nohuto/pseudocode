/*
 * XREFs of GetCSRSSCache @ 0x180051AF8
 * Callers:
 *     GetUserDefaultLCID @ 0x180050BB0 (GetUserDefaultLCID.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x18003646C (UpdateNlsInfoCache.c)
 */

HANDLE *GetCSRSSCache()
{
  if ( dword_18033A370 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
    word_18033A376 = 1;
  if ( word_18033A376 )
    UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1u);
  return &gNlsProcessLocalCache;
}
