/*
 * XREFs of Ipv6ReloadRegistryConfig
 * Callers:
 *     IppStartProtocolManager
 *     Ipv6NsiReloadRegistryConfig
 * Callees:
 *     IppProtocolFlushPaths
 *     IppRegQueryDwordValue
 */

unsigned __int8 Ipv6ReloadRegistryConfig()
{
  char v0; // bl
  unsigned __int8 result; // al
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v0 = byte_1C0213D10;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"IPv6EnableAtomicFragments",
    &v2);
  result = v2 != 0;
  byte_1C0213D10 = v2 != 0;
  if ( v0 != (v2 != 0) )
  {
    return (unsigned __int8)IppProtocolFlushPaths((__int64)&Ipv6Global, 0);
  }
  return result;
}
