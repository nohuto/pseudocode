/*
 * XREFs of WfpGetProfileIdFromInterface
 * Callers:
 *     InetInspectReceiveTcpDatagram
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAlepAuthorizeConnectCompletion
 *     WfpIndicateSendControl
 *     WfpInspectReceiveControlShimV4
 *     WfpIsLayerOffloadPossible
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     IppDereferenceInterface
 *     IppResolveNeighbor
 *     WfpGetProfileIdFromPacketInbound
 *     WfpQueryForSingleProfile
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 */

__int64 __fastcall WfpGetProfileIdFromInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  NET_BUFFER_LIST *v8; // r8
  int OutgoingPhysicalInterfaceForTunnel; // eax
  PVOID v12; // rcx
  int v13; // ebp
  PVOID Context; // [rsp+58h] [rbp+20h] BYREF

  Context = 0LL;
  v5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) != 131 )
  {
    if ( a4 )
    {
      return *(unsigned int *)(a1 + 56);
    }
    v8 = (NET_BUFFER_LIST *)a5;
    if ( !a5 )
    {
      return *(unsigned int *)(a1 + 56);
    }
    return (unsigned int)WfpGetProfileIdFromPacketInbound((int **)a1, a2, v8);
  }
  if ( !a4 )
  {
    v8 = (NET_BUFFER_LIST *)a5;
    if ( !a5 )
    {
      return v5;
    }
    return (unsigned int)WfpGetProfileIdFromPacketInbound((int **)a1, a2, v8);
  }
  OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                         a1,
                                         a3,
                                         0LL,
                                         a4,
                                         (volatile signed __int32 **)&Context,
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
    IppResolveNeighbor(a4, 0LL, 1, 0);
  }
  if ( !v5 && *(_DWORD *)(*(_QWORD *)(a1 + 48) + 24LL) == 14 )
  {
    return (unsigned int)WfpQueryForSingleProfile((__int64)v12);
  }
  return v5;
}
