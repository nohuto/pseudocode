/*
 * XREFs of WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00BDB44
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A40 (TlShimOptionalReauthorizeConnection.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0024D10 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlepAuthorizeSend @ 0x1C0051038 (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F08 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     WfpIndicateSendControl @ 0x1C005D620 (WfpIndicateSendControl.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005E978 (WfpGetProfileIdFromInterface.c)
 *     WfpAleAuthorizeConnect @ 0x1C0069D88 (WfpAleAuthorizeConnect.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B33E8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     NlShimFillFwEdgeInfo @ 0x1C0161260 (NlShimFillFwEdgeInfo.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0161DD4 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00A3390 (IN6_IS_ADDR_ISATAP.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C00DE836 (IppInspectQueryRealNextHopInterface.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01D983C (WfpQueryRealNextHopInterface.c)
 */

__int64 __fastcall WfpQueryOutgoingPhysicalInterfaceForTunnel(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        __int64 a4,
        PVOID *a5,
        __int64 a6)
{
  _WORD *v7; // r10
  int v9; // r8d
  int v10; // r11d
  PVOID *v11; // rdi
  int RealNextHopInterface; // eax
  char v14; // [rsp+40h] [rbp+8h] BYREF

  v7 = a3;
  if ( a2 )
    v9 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  else
    v9 = 0;
  v10 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 24LL);
  if ( !v7 )
    v7 = **(_WORD ***)(a2 + 16);
  v11 = a5;
  switch ( v10 )
  {
    case 14:
      return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
    case 13:
      if ( !IN6_IS_ADDR_ISATAP((__int64)v7) || !a2 )
        return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
      break;
    case 11:
      if ( *v7 != in6addr_6to4prefix.u.Word[0] )
        return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
      break;
    default:
      return 3221225474LL;
  }
  v14 = 0;
  RealNextHopInterface = WfpQueryRealNextHopInterface(v10, (_DWORD)v7, v9, (_DWORD)v11, (__int64)&v14);
  if ( RealNextHopInterface == -1073741275 )
  {
    if ( a2 )
      return 3221225506LL;
    return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
  }
  if ( RealNextHopInterface )
    return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
  if ( v14 )
  {
    IppDereferenceInterface(*v11);
    return IppInspectQueryRealNextHopInterface(a4, a2, v11, a6);
  }
  return 0LL;
}
