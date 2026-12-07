/*
 * XREFs of WfpAleFreeMarshaledFqbnValue
 * Callers:
 *     AleInspectBindRequest
 *     AleInspectConnectRequest
 *     AleNotifyEndpointDeactivate
 *     AleNotifyEndpointTeardown
 *     IsLayerBypassAllowed
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeOrClassifyRaw
 *     WfpAlepAuthorizePromiscuousMode
 *     WfpAlepReauthorizeOutboundConnection
 * Callees:
 *     WfpPoolFree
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
