/*
 * XREFs of WfpGetProfileIdFromInterface @ 0x1C005E978
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C000C030 (InetInspectReceiveTcpDatagram.c)
 *     WfpIndicateSendControl @ 0x1C005D620 (WfpIndicateSendControl.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C005E538 (WfpInspectReceiveControlShimV4.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AEFC8 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00B0648 (WfpIsLayerOffloadPossible.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C016AE80 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C016B080 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0048844 (WfpGetProfileIdFromPacketInbound.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C007ED9C (IppResolveNeighbor.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00BDB44 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryForSingleProfile @ 0x1C00E16C6 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpGetProfileIdFromInterface(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v8; // r8
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  PVOID v14; // rcx
  int v15; // ebp
  PVOID Context; // [rsp+58h] [rbp+20h] BYREF

  Context = 0LL;
  v5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) != 131 )
  {
    if ( a4 )
      return *(unsigned int *)(a1 + 56);
    v8 = a5;
    if ( !a5 )
      return *(unsigned int *)(a1 + 56);
    return (unsigned int)WfpGetProfileIdFromPacketInbound((unsigned int **)a1, a2, v8);
  }
  if ( !a4 )
  {
    v8 = a5;
    if ( !a5 )
      return v5;
    return (unsigned int)WfpGetProfileIdFromPacketInbound((unsigned int **)a1, a2, v8);
  }
  OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(a1, a3, 0, a4, (__int64)&Context, 0LL);
  v14 = Context;
  v15 = OutgoingPhysicalInterfaceForTunnel;
  if ( Context )
  {
    v5 = *((_DWORD *)Context + 14);
    IppDereferenceInterface(Context);
  }
  if ( v15 == -1073741802 || v15 == -1073741267 )
  {
    LOBYTE(v13) = 1;
    IppResolveNeighbor(a4, 0LL, v13, 0LL);
  }
  if ( !v5 && *(_DWORD *)(*(_QWORD *)(a1 + 48) + 24LL) == 14 )
    return (unsigned int)WfpQueryForSingleProfile(v14, v12, v13);
  return v5;
}
