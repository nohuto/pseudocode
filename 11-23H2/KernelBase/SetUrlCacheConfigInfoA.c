/*
 * XREFs of SetUrlCacheConfigInfoA @ 0x1801A9A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetUrlCacheConfigInfoA(LPINTERNET_CACHE_CONFIG_INFOA lpCacheConfigInfo, DWORD dwFieldControl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
