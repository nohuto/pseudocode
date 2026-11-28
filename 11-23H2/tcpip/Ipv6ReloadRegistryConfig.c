/*
 * XREFs of Ipv6ReloadRegistryConfig @ 0x1C00D42BC
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C4460 (IppStartProtocolManager.c)
 *     Ipv6NsiReloadRegistryConfig @ 0x1C00D4290 (Ipv6NsiReloadRegistryConfig.c)
 * Callees:
 *     IppProtocolFlushPaths @ 0x1C0185FC4 (IppProtocolFlushPaths.c)
 *     IppRegQueryDwordValue @ 0x1C0248A98 (IppRegQueryDwordValue.c)
 */

char Ipv6ReloadRegistryConfig()
{
  char v0; // bl
  char result; // al

  v0 = byte_1C0213D10;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6EnableAtomicFragments");
  result = 0;
  byte_1C0213D10 = 0;
  if ( v0 )
    return IppProtocolFlushPaths(&Ipv6Global, 0LL);
  return result;
}
