/*
 * XREFs of Ipv6UnicastAddressScope @ 0x1C00AB8EC
 * Callers:
 *     FlpEdgeTraversalCalloutClassify @ 0x1C0083850 (FlpEdgeTraversalCalloutClassify.c)
 *     TcpEnumerateListeners @ 0x1C00973B8 (TcpEnumerateListeners.c)
 *     IN6ADDR_SETSOCKADDR @ 0x1C00AB86C (IN6ADDR_SETSOCKADDR.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00653D8 (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6UnicastAddressScope(IN6_ADDR *a)
{
  IN6_ADDR *v1; // rdx
  _BYTE *v2; // r8
  char v3; // r9
  unsigned __int8 v4; // r10
  IN6_ADDR v6; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0LL;
  if ( ((unsigned __int8)a & 1) != 0 )
    v6 = *a;
  v1 = &v6;
  if ( ((unsigned __int8)a & 1) == 0 )
    v1 = a;
  if ( v1->u.Byte[0] == 0xFE && (v1->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v1) )
    return 2LL;
  if ( v3 == -2 && (v4 & *v2) == v4 )
    return 5LL;
  return 14LL;
}
