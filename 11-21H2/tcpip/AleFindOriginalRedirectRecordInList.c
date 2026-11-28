/*
 * XREFs of AleFindOriginalRedirectRecordInList @ 0x1C0154EC0
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0049DAC (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A188 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0063324 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0083C4C (WfpAleAuthorizeConnectComplete.c)
 *     AleGetOriginalAleFlow @ 0x1C0154EE0 (AleGetOriginalAleFlow.c)
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x1C0155AA8 (AleProxiedEndpointGetQueryEndpointByType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleFindOriginalRedirectRecordInList(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
    a1 = *(_QWORD *)(a1 + 48);
  return a1;
}
