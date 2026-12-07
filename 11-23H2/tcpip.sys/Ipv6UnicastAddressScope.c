/*
 * XREFs of Ipv6UnicastAddressScope
 * Callers:
 *     FlpEdgeTraversalCalloutClassify
 *     IN6ADDR_SETSOCKADDR
 *     TcpEnumerateListeners
 * Callees:
 *     __security_check_cookie
 *     IN6_IS_ADDR_LOOPBACK
 */

SCOPE_LEVEL Ipv6UnicastAddressScope(const UCHAR *Address)
{
  const IN6_ADDR *v1; // rdx
  _BYTE *v2; // r8
  char v3; // r9
  unsigned __int8 v4; // r10
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0LL;
  if ( ((unsigned __int8)Address & 1) != 0 )
  {
    v6 = *(_OWORD *)Address;
  }
  v1 = (const IN6_ADDR *)&v6;
  if ( ((unsigned __int8)Address & 1) == 0 )
  {
    v1 = (const IN6_ADDR *)Address;
  }
  if ( v1->u.Byte[0] == 0xFE && (v1->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v1) )
  {
    return 2;
  }
  if ( v3 == -2 && (v4 & *v2) == v4 )
  {
    return 5;
  }
  return 14;
}
