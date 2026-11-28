/*
 * XREFs of Ipv6UnicastAddressScope @ 0x1C00717B8
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0008194 (WfpProcessOutTransportStackIndication.c)
 *     UdpCreateMessageIndication @ 0x1C001B810 (UdpCreateMessageIndication.c)
 *     TcpIoControlTcb @ 0x1C0043704 (TcpIoControlTcb.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0064358 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     FlpEdgeTraversalCalloutClassify @ 0x1C009FDC0 (FlpEdgeTraversalCalloutClassify.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6UnicastAddressScope(__int128 *a1)
{
  __int64 result; // rax
  __int128 v2; // xmm0
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF

  v3 = 0LL;
  if ( ((unsigned __int8)a1 & 1) != 0 )
  {
    v2 = *a1;
    a1 = &v3;
    v3 = v2;
  }
  if ( *(_BYTE *)a1 == 0xFE && (*((_BYTE *)a1 + 1) & 0xC0) == 0x80
    || !*(_WORD *)a1
    && !*((_WORD *)a1 + 1)
    && !*((_WORD *)a1 + 2)
    && !*((_WORD *)a1 + 3)
    && !*((_WORD *)a1 + 4)
    && !*((_WORD *)a1 + 5)
    && !*((_WORD *)a1 + 6)
    && *((_WORD *)a1 + 7) == 256 )
  {
    return 2LL;
  }
  if ( *(_BYTE *)a1 != 0xFE )
    return 14LL;
  result = 5LL;
  if ( (*((_BYTE *)a1 + 1) & 0xC0) != 0xC0 )
    return 14LL;
  return result;
}
