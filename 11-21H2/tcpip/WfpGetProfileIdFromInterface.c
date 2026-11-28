/*
 * XREFs of WfpGetProfileIdFromInterface @ 0x1C001CB90
 * Callers:
 *     WfpIndicateSendControl @ 0x1C001C808 (WfpIndicateSendControl.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0024820 (InetInspectReceiveTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00327D0 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0080F50 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00B3FE8 (WfpInspectReceiveControlShimV4.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00CE732 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C014CBA4 (WfpInspectReceiveControlShimV6.c)
 *     WfpIsLayerOffloadPossible @ 0x1C014E78C (WfpIsLayerOffloadPossible.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C015CA40 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C015CC50 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0070FAC (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryForSingleProfile @ 0x1C00D11CE (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D127C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpGetProfileIdFromInterface(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  PVOID v12; // rcx
  int v13; // ebp
  __int64 v15; // r8
  PVOID Context; // [rsp+58h] [rbp+20h] BYREF

  Context = 0LL;
  v5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) == 131 )
  {
    if ( a4 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             a1,
                                             a3,
                                             0,
                                             a4,
                                             (__int64)&Context,
                                             0LL);
      v12 = Context;
      v13 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v5 = *((_DWORD *)Context + 14);
        IppDereferenceInterface(Context);
      }
      if ( v13 == -1073741802 || v13 == -1073741267 )
      {
        LOBYTE(v11) = 1;
        IppResolveNeighbor(a4, 0LL, v11, 0LL);
      }
      if ( !v5 && *(_DWORD *)(*(_QWORD *)(a1 + 48) + 24LL) == 14 )
        return (unsigned int)WfpQueryForSingleProfile(v12, v10);
    }
    else
    {
      v15 = a5;
      if ( a5 )
        return (unsigned int)WfpGetProfileIdFromPacketInbound(a1, a2, v15);
    }
  }
  else
  {
    if ( !a4 )
    {
      v15 = a5;
      if ( a5 )
        return (unsigned int)WfpGetProfileIdFromPacketInbound(a1, a2, v15);
    }
    return *(unsigned int *)(a1 + 56);
  }
  return v5;
}
