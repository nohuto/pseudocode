/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0064358
 * Callers:
 *     TcpInspectListenerRedirect @ 0x1C0012900 (TcpInspectListenerRedirect.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C0042498 (IppCreateSortedAddressPairsEx.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00666D8 (TcpCreateTimeWaitTcb.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C00ADE6C (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA934 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0071774 (IN6_IS_ADDR_LOOPBACK.c)
 *     Ipv6UnicastAddressScope @ 0x1C00717B8 (Ipv6UnicastAddressScope.c)
 */

__int64 __fastcall IN6_UNCANONICALIZE_SCOPE_ID(const IN6_ADDR *a1)
{
  const IN6_ADDR *v1; // r9
  BOOLEAN v2; // al
  int v3; // r8d
  int *v4; // r10
  unsigned int v5; // ecx
  __int64 result; // rax

  v1 = a1;
  if ( a1->u.Byte[0] != 0xFF )
    Ipv6UnicastAddressScope(a1);
  v2 = IN6_IS_ADDR_LOOPBACK(v1);
  v5 = 0;
  if ( v2 || v3 == 14 )
    *v4 = 0;
  else
    v5 = *v4;
  result = v5 >> 28;
  if ( (_DWORD)result == v3 )
    *v4 = v5 & 0xFFFFFFF;
  return result;
}
