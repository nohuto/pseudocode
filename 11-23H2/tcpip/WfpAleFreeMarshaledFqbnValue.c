/*
 * XREFs of WfpAleFreeMarshaledFqbnValue @ 0x1C0056508
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x1C0012FC8 (AleNotifyEndpointDeactivate.c)
 *     AleNotifyEndpointTeardown @ 0x1C004F614 (AleNotifyEndpointTeardown.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005388C (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C005598C (WfpAlepReauthorizeOutboundConnection.c)
 *     AleInspectBindRequest @ 0x1C006761C (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C006E5DC (AleInspectConnectRequest.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C008AA40 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C009F394 (WfpAlepAuthorizePromiscuousMode.c)
 *     IsLayerBypassAllowed @ 0x1C00A985C (IsLayerBypassAllowed.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1C016B668 (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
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
