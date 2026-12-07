/*
 * XREFs of PtClientReleasePortRange
 * Callers:
 *     InetFreePortTrackerPortWorkItem
 *     InetReleasePort
 *     InetReleasePortReservation
 *     InetReleasePortReservationsByKey
 *     InetReleaseWeakReferencePort
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCloseEndpointWorkQueueRoutine
 *     TcpCloseTcb
 *     UdpCloseEndpoint
 * Callees:
 *     FseProcessPortReleaseRequest
 *     PtLocalClientReleasePortRange
 *     WPP_SF_q
 *     WPP_SF_qD
 */

__int64 __fastcall PtClientReleasePortRange(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v4; // eax
  __int64 v5; // rcx

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, a1);
  }
  switch ( g_PortTrackerMode )
  {
    case 0:
      break;
    case 1:
    case 2:
      goto LABEL_15;
    case 3:
      v4 = PtLocalClientReleasePortRange(a1);
LABEL_18:
      v2 = v4;
      goto LABEL_10;
    case 4:
LABEL_15:
      v5 = *(_QWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 104LL);
      if ( *(_BYTE *)(v5 + 64) )
      {
        return (unsigned int)-1073741431;
      }
      v4 = FseProcessPortReleaseRequest(v5, a1);
      goto LABEL_18;
  }
  v2 = -1073741661;
LABEL_10:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, a1, v2);
  }
  return v2;
}
