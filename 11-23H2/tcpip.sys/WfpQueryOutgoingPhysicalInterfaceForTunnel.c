/*
 * XREFs of WfpQueryOutgoingPhysicalInterfaceForTunnel
 * Callers:
 *     AlepFillEdgeInterfaceRelatedFields
 *     NlShimFillFwEdgeInfo
 *     TlShimDiscoverPhysicalNexthopInterface
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleAuthorizeConnect
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeSend
 *     WfpGetProfileIdFromInterface
 *     WfpIndicateSendControl
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     IN6_IS_ADDR_ISATAP
 *     IppDereferenceInterface
 *     IppInspectQueryRealNextHopInterface
 *     WfpQueryRealNextHopInterface
 */

__int64 __fastcall WfpQueryOutgoingPhysicalInterfaceForTunnel(
        __int64 a1,
        __int64 a2,
        const IN6_ADDR *a3,
        __int64 a4,
        volatile signed __int32 **a5,
        __int64 a6)
{
  const IN6_ADDR *v7; // r10
  int v9; // r8d
  int v10; // r11d
  volatile signed __int32 **v11; // rdi
  int v13; // eax
  _LOCK_STATE_EX v14; // [rsp+40h] [rbp+8h] BYREF

  v7 = a3;
  if ( a2 )
  {
    v9 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  }
  else
  {
    v9 = 0;
  }
  v10 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 24LL);
  if ( !v7 )
  {
    v7 = **(const IN6_ADDR ***)(a2 + 16);
  }
  v11 = a5;
  switch ( v10 )
  {
    case 14:
      return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
    case 13:
      if ( !IN6_IS_ADDR_ISATAP(v7) || !a2 )
      {
        return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
      }
      break;
    case 11:
      if ( v7->u.Word[0] != in6addr_6to4prefix.u.Word[0] )
      {
        return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
      }
      break;
    default:
      return 3221225474LL;
  }
  v14.OldIrql = 0;
  v13 = WfpQueryRealNextHopInterface(v10, v7, v9, v11, &v14);
  if ( v13 == -1073741275 )
  {
    if ( a2 )
    {
      return 3221225506LL;
    }
    return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
  }
  if ( v13 )
  {
    return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
  }
  if ( v14.OldIrql )
  {
    IppDereferenceInterface((PVOID)*v11);
    return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
  }
  return 0LL;
}
