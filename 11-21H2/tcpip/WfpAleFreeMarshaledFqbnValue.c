/*
 * XREFs of WfpAleFreeMarshaledFqbnValue @ 0x1C008BE38
 * Callers:
 *     AleInspectConnectRequest @ 0x1C0048710 (AleInspectConnectRequest.c)
 *     AleInspectBindRequest @ 0x1C0058484 (AleInspectBindRequest.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A188 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0063324 (WfpAlepReauthorizeOutboundConnection.c)
 *     AleNotifyEndpointTeardown @ 0x1C006A968 (AleNotifyEndpointTeardown.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0076034 (AleNotifyEndpointDeactivate.c)
 *     IsLayerBypassAllowed @ 0x1C008BCD0 (IsLayerBypassAllowed.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C00929FC (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C00A7214 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1C015C5A0 (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 * Callees:
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 */

unsigned __int64 __fastcall WfpAleFreeMarshaledFqbnValue(__int64 a1)
{
  _QWORD *v1; // rbx
  unsigned __int64 result; // rax

  v1 = (_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 8) )
  {
    result = WfpPoolFree((void **)(a1 + 8));
    *v1 = 0LL;
    *(_DWORD *)a1 = 0;
  }
  return result;
}
