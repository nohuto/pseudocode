/*
 * XREFs of GetUrlCacheConfigInfoW @ 0x18017AEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetUrlCacheConfigInfoW(
        LPINTERNET_CACHE_CONFIG_INFOW lpCacheConfigInfo,
        LPDWORD lpcbCacheConfigInfo,
        DWORD dwFieldControl)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
