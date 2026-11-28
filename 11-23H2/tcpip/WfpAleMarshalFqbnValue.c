/*
 * XREFs of WfpAleMarshalFqbnValue @ 0x1C00DF01E
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x1C0012FC8 (AleNotifyEndpointDeactivate.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0023FD0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0027050 (WfpAlepFlowEstablishedNotification.c)
 *     AleNotifyEndpointTeardown @ 0x1C004F614 (AleNotifyEndpointTeardown.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00508C4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeSend @ 0x1C00517C8 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005388C (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C005598C (WfpAlepReauthorizeOutboundConnection.c)
 *     CheckAcceptBypass @ 0x1C00645AC (CheckAcceptBypass.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00647D8 (WfpAlepAuthorizeReceive.c)
 *     FindPermittedPorts @ 0x1C00664F0 (FindPermittedPorts.c)
 *     AleInspectBindRequest @ 0x1C006761C (AleInspectBindRequest.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0069A6C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleAuthorizeConnect @ 0x1C006A608 (WfpAleAuthorizeConnect.c)
 *     AleInspectConnectRequest @ 0x1C006E5DC (AleInspectConnectRequest.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C008AA40 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C009F394 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A84E0 (WfpAlepAuthorizeAccept.c)
 *     IsLayerBypassAllowed @ 0x1C00A985C (IsLayerBypassAllowed.c)
 *     AleAcceptRequestSetDataFields @ 0x1C0164398 (AleAcceptRequestSetDataFields.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1C016B668 (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall WfpAleMarshalFqbnValue(__int64 a1, unsigned int *a2)
{
  void **v2; // rdi
  unsigned __int16 v5; // si
  __int64 v6; // rbx

  v2 = (void **)(a2 + 2);
  v5 = *(_WORD *)(a1 + 8) + 2;
  *a2 = v5 + 8;
  v6 = WfpPoolAllocNonPaged((unsigned int)v5 + 8, 0x63716641u, (__int64 *)a2 + 1);
  if ( !v6 )
  {
    memset(*v2, 0, *a2);
    *(_QWORD *)*v2 = *(_QWORD *)a1;
    memmove((char *)*v2 + 8, *(const void **)(a1 + 16), v5);
  }
  return v6;
}
