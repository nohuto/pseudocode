/*
 * XREFs of AleFindOriginalRedirectRecordInList @ 0x1C0164968
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1C0026658 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005388C (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C005598C (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeConnect @ 0x1C006A608 (WfpAleAuthorizeConnect.c)
 *     AleGetOriginalAleFlow @ 0x1C0164990 (AleGetOriginalAleFlow.c)
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x1C0165378 (AleProxiedEndpointGetQueryEndpointByType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleFindOriginalRedirectRecordInList(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
    a1 = *(_QWORD *)(a1 + 48);
  return a1;
}
