/*
 * XREFs of IppCleanupRssClient @ 0x1C0190960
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
