/*
 * XREFs of Ipv4pWaitPnpEventp @ 0x1C01AE780
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver @ 0x1C017D9F0 (IpngpDereferenceDriver.c)
 */

__int64 Ipv4pWaitPnpEventp()
{
  unsigned int v0; // ebx

  v0 = NmrWaitForProviderDeregisterComplete(Ipv4PnpEventProviderHandle);
  IpngpDereferenceDriver();
  return v0;
}
