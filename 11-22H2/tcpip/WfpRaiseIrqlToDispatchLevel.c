/*
 * XREFs of WfpRaiseIrqlToDispatchLevel @ 0x1C00CE244
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0023F90 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeSend @ 0x1C0051038 (WfpAlepAuthorizeSend.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056C1C (WfpShimGetStorageForClassifyValues.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0064068 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A7C60 (WfpAlepAuthorizeAccept.c)
 *     TlShimDirectClassify @ 0x1C00AF5A0 (TlShimDirectClassify.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C015D29C (WfpReinjectTunnelPacketFL.c)
 * Callees:
 *     <none>
 */

KIRQL WfpRaiseIrqlToDispatchLevel()
{
  KIRQL v0; // bl
  __int64 v1; // r8

  v0 = KfRaiseIrql(2u);
  if ( gWfpPerProContext )
  {
    v1 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v1 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v1 = 5;
  }
  return v0;
}
