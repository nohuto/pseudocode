/*
 * XREFs of UdpDetachRssHashrovider
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpDetachRssHashrovider()
{
  ExWaitForRundownProtectionReleaseCacheAware(UdpRssHashRundown);
  UdpRssHash = 0LL;
  return 0LL;
}
