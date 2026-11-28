/*
 * XREFs of NlsGetCacheUpdateCount @ 0x180068930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NlsGetCacheUpdateCount()
{
  return *(unsigned int *)(gpServerNlsUserInfo + 1656);
}
