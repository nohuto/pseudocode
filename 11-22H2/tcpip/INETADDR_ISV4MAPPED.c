/*
 * XREFs of INETADDR_ISV4MAPPED @ 0x1C005B100
 * Callers:
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005BCFC (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006E9E0 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0140DE8 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0085FB4 (IN6_IS_ADDR_V4MAPPED.c)
 */

BOOLEAN __fastcall INETADDR_ISV4MAPPED(__int64 a1)
{
  if ( *(_WORD *)a1 == 23 )
    return IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a1 + 8));
  else
    return 0;
}
