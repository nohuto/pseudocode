/*
 * XREFs of IppCleanupRssClient @ 0x1C01916C0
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
  ExFreePoolWithTag(IpRssActivityBlocks, 0x41525049u);
}
