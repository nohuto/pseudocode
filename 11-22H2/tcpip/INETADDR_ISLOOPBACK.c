/*
 * XREFs of INETADDR_ISLOOPBACK @ 0x1C0169C9C
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C00551FC (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00653D8 (IN6_IS_ADDR_LOOPBACK.c)
 */

BOOLEAN __fastcall INETADDR_ISLOOPBACK(__int64 a1)
{
  if ( *(_WORD *)a1 == 23 )
    return IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(a1 + 8));
  else
    return *(_BYTE *)(a1 + 4) == 127;
}
