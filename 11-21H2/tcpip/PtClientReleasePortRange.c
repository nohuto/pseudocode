/*
 * XREFs of PtClientReleasePortRange @ 0x1C00D0FD2
 * Callers:
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     InetReleasePortReservationsByKey @ 0x1C006BC1C (InetReleasePortReservationsByKey.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetReleaseWeakReferencePort @ 0x1C00713A8 (InetReleaseWeakReferencePort.c)
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 *     InetReleasePort @ 0x1C00ADF64 (InetReleasePort.c)
 *     InetFreePortTrackerPortWorkItem @ 0x1C00CC970 (InetFreePortTrackerPortWorkItem.c)
 *     InetReleasePortReservation @ 0x1C012B684 (InetReleasePortReservation.c)
 * Callees:
 *     PtLocalClientReleasePortRange @ 0x1C00D10AE (PtLocalClientReleasePortRange.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C01346E0 (WPP_SF_qd.c)
 *     FseProcessPortReleaseRequest @ 0x1C01C8078 (FseProcessPortReleaseRequest.c)
 */

__int64 __fastcall PtClientReleasePortRange(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v4; // eax
  __int64 v5; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_1a51be5053e631442a8616f24b579529_Traceguids, a1);
  if ( g_PortTrackerMode <= 0 )
    goto LABEL_8;
  if ( g_PortTrackerMode <= 2 )
    goto LABEL_14;
  if ( g_PortTrackerMode == 3 )
  {
    v4 = PtLocalClientReleasePortRange(a1);
LABEL_17:
    v2 = v4;
    goto LABEL_9;
  }
  if ( g_PortTrackerMode == 4 )
  {
LABEL_14:
    v5 = *(_QWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 104LL);
    if ( *(_BYTE *)(v5 + 64) )
      return (unsigned int)-1073741431;
    v4 = FseProcessPortReleaseRequest(v5, a1);
    goto LABEL_17;
  }
LABEL_8:
  v2 = -1073741661;
LABEL_9:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_1a51be5053e631442a8616f24b579529_Traceguids, a1, v2);
  return v2;
}
