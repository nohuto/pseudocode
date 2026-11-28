/*
 * XREFs of InetInspectDereferenceEndpoint @ 0x1C00DC680
 * Callers:
 *     WfpAleReleaseStackEndpoint @ 0x1C00DE820 (WfpAleReleaseStackEndpoint.c)
 *     WfpReinjectTunnelPacketTL @ 0x1C015DFD8 (WfpReinjectTunnelPacketTL.c)
 *     AleReleseDeactivateNotifyContext @ 0x1C0165CAC (AleReleseDeactivateNotifyContext.c)
 *     WfpAleEnumEndpoints @ 0x1C0169AF4 (WfpAleEnumEndpoints.c)
 *     WfpAleCompleteOperation @ 0x1C016AF40 (WfpAleCompleteOperation.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C016C470 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpDereferenceListener @ 0x1C0059370 (TcpDereferenceListener.c)
 *     RawCleanupEndpoint @ 0x1C00A20CC (RawCleanupEndpoint.c)
 */

void __fastcall InetInspectDereferenceEndpoint(__int64 a1, int a2)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdx

  switch ( a2 )
  {
    case 2:
      TcpDereferenceListener(a1);
      break;
    case 3:
      TcpDereferenceTcb(a1);
      break;
    case 4:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
      {
        v2 = (_QWORD *)(a1 + 200);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v2);
        }
        else
        {
          *v2 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(v2, v3);
        }
      }
      break;
    default:
      if ( a2 == 5 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
        RawCleanupEndpoint((char *)a1);
      break;
  }
}
