/*
 * XREFs of PtClientReleasePortRange @ 0x1C00E1C9A
 * Callers:
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     InetReleaseWeakReferencePort @ 0x1C0016654 (InetReleaseWeakReferencePort.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004EDC0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004F0A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     InetReleasePort @ 0x1C00ACA68 (InetReleasePort.c)
 *     InetFreePortTrackerPortWorkItem @ 0x1C00DCA30 (InetFreePortTrackerPortWorkItem.c)
 *     InetReleasePortReservationsByKey @ 0x1C00DCA72 (InetReleasePortReservationsByKey.c)
 *     InetReleasePortReservation @ 0x1C013FA34 (InetReleasePortReservation.c)
 * Callees:
 *     PtLocalClientReleasePortRange @ 0x1C00E1ED6 (PtLocalClientReleasePortRange.c)
 *     WPP_SF_q @ 0x1C0141C98 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C01474FC (WPP_SF_qD.c)
 *     FseProcessPortReleaseRequest @ 0x1C01D17D0 (FseProcessPortReleaseRequest.c)
 */

__int64 __fastcall PtClientReleasePortRange(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v4; // eax
  __int64 v5; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_1a51be5053e631442a8616f24b579529_Traceguids, a1);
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
        return (unsigned int)-1073741431;
      v4 = FseProcessPortReleaseRequest(v5, a1);
      goto LABEL_18;
  }
  v2 = -1073741661;
LABEL_10:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_1a51be5053e631442a8616f24b579529_Traceguids, a1, v2);
  return v2;
}
