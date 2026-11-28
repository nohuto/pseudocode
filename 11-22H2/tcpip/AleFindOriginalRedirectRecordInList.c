/*
 * XREFs of AleFindOriginalRedirectRecordInList @ 0x1C0163CF8
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1C0026618 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C00551FC (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeConnect @ 0x1C0069D88 (WfpAleAuthorizeConnect.c)
 *     AleGetOriginalAleFlow @ 0x1C0163D20 (AleGetOriginalAleFlow.c)
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x1C0164708 (AleProxiedEndpointGetQueryEndpointByType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleFindOriginalRedirectRecordInList(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
    a1 = *(_QWORD *)(a1 + 48);
  return a1;
}
