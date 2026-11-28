/*
 * XREFs of Ipv6ReloadRegistryConfig @ 0x1C00C871C
 * Callers:
 *     IppStartProtocolManager @ 0x1C00B8310 (IppStartProtocolManager.c)
 *     Ipv6NsiReloadRegistryConfig @ 0x1C00C86F0 (Ipv6NsiReloadRegistryConfig.c)
 * Callees:
 *     IppProtocolFlushPaths @ 0x1C0177798 (IppProtocolFlushPaths.c)
 *     IppRegQueryDwordValue @ 0x1C023E41C (IppRegQueryDwordValue.c)
 */

char Ipv6ReloadRegistryConfig()
{
  char v0; // bl
  char result; // al

  v0 = byte_1C0209D5F;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6EnableAtomicFragments");
  result = 0;
  byte_1C0209D5F = 0;
  if ( v0 )
    return IppProtocolFlushPaths(&Ipv6Global, 0LL);
  return result;
}
