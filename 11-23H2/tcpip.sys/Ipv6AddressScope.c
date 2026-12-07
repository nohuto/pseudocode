/*
 * XREFs of Ipv6AddressScope
 * Callers:
 *     IpNlpFilterDatagramBySessionInformation
 *     Ipv6pAdvertiseRoute
 *     Ipv6pHandleMldQuery
 *     Ipv6pHandleRedirect
 *     TcpInspectListenerReceive
 *     UdpDeliverDatagrams
 * Callees:
 *     __security_check_cookie
 */

SCOPE_LEVEL Ipv6AddressScope(const UCHAR *Address)
{
  UCHAR v1; // dl
  __int16 v3; // r9
  char v4; // r8
  __m128i v5; // xmm0
  __m128i v6; // [rsp+0h] [rbp-28h] BYREF

  v1 = *Address;
  if ( *Address == 0xFF )
  {
    return Address[1] & 0xF;
  }
  v6 = 0LL;
  if ( ((unsigned __int8)Address & 1) != 0 )
  {
    v5 = *(__m128i *)Address;
    Address = (const UCHAR *)&v6;
    v6 = v5;
    v1 = _mm_cvtsi128_si32(v5);
  }
  if ( v1 == 0xFE && (Address[1] & 0xC0) == 0x80 )
  {
    return 2;
  }
  v3 = HIBYTE(*(_WORD *)Address);
  v4 = v3;
  if ( !*(_WORD *)Address )
  {
    v4 = v3;
    if ( !*((_WORD *)Address + 1)
      && !*((_WORD *)Address + 2)
      && !*((_WORD *)Address + 3)
      && !*((_WORD *)Address + 4)
      && !*((_WORD *)Address + 5)
      && !*((_WORD *)Address + 6)
      && *((_WORD *)Address + 7) == 256 )
    {
      return 2;
    }
  }
  if ( v1 == 0xFE && (v4 & 0xC0) == 0xC0 )
  {
    return 5;
  }
  return 14;
}
