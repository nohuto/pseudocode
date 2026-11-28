/*
 * XREFs of SetUrlCacheConfigInfoW @ 0x1801A9A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetUrlCacheConfigInfoW(LPINTERNET_CACHE_CONFIG_INFOW lpCacheConfigInfo, DWORD dwFieldControl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
