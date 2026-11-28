/*
 * XREFs of GetUrlCacheConfigInfoA @ 0x18017AE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetUrlCacheConfigInfoA(
        LPINTERNET_CACHE_CONFIG_INFOA lpCacheConfigInfo,
        LPDWORD lpcbCacheConfigInfo,
        DWORD dwFieldControl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
