/*
 * XREFs of IN6ADDR_SETSOCKADDR
 * Callers:
 *     TcpInspectListenerRedirect
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK
 *     Ipv6UnicastAddressScope
 */

void IN6ADDR_SETSOCKADDR(PSOCKADDR_IN6 a, const IN6_ADDR *addr, SCOPE_ID scope, USHORT port)
{
  IN6_ADDR *p_sin6_addr; // rdi
  IN6_ADDR v5; // xmm0
  int v7; // r8d
  unsigned int v8; // r11d

  a->sin6_flowinfo = 0;
  p_sin6_addr = &a->sin6_addr;
  a->sin6_port = port;
  a->sin6_family = 23;
  v5 = *addr;
  a->sin6_scope_struct = scope;
  a->sin6_addr = v5;
  if ( a->sin6_addr.u.Byte[0] != 0xFF )
  {
    Ipv6UnicastAddressScope(a->sin6_addr.u.Byte);
  }
  if ( IN6_IS_ADDR_LOOPBACK(p_sin6_addr) || v7 == 14 )
  {
    a->sin6_scope_id = 0;
    v8 = 0;
  }
  if ( v8 >> 28 == v7 )
  {
    a->sin6_scope_id = v8 & 0xFFFFFFF;
  }
}
