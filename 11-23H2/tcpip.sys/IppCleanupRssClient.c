/*
 * XREFs of IppCleanupRssClient
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupRssClient()
{
  NmrDeregisterClient(IpRssHashClientHandle);
  NmrWaitForClientDeregisterComplete(IpRssHashClientHandle);
  NmrDeregisterClient(IpRssActivityClientHandle);
  NmrWaitForClientDeregisterComplete(IpRssActivityClientHandle);
  ExFreeCacheAwareRundownProtection(IpRssHashRundown);
  ExFreePoolWithTag(IpRssActivityBlocks, 'ARPI');
}
