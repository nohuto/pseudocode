/*
 * XREFs of WfpAleFreeMarshaledFqbnValue @ 0x1C0055D78
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x1C0012FC8 (AleNotifyEndpointDeactivate.c)
 *     AleNotifyEndpointTeardown @ 0x1C004EE84 (AleNotifyEndpointTeardown.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C00551FC (WfpAlepReauthorizeOutboundConnection.c)
 *     AleInspectBindRequest @ 0x1C0066EAC (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C006DD88 (AleInspectConnectRequest.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C008A2C0 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C009EC14 (WfpAlepAuthorizePromiscuousMode.c)
 *     IsLayerBypassAllowed @ 0x1C00A8FDC (IsLayerBypassAllowed.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1C016A9F8 (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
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
