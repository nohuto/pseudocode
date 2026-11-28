/*
 * XREFs of InetInspectDereferenceEndpoint @ 0x1C01295E0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C014D1B0 (WfpReinjectTunnelPacketTL.c)
 *     WfpAleReleaseStackEndpoint @ 0x1C0154630 (WfpAleReleaseStackEndpoint.c)
 *     AleReleseDeactivateNotifyContext @ 0x1C01563CC (AleReleseDeactivateNotifyContext.c)
 *     WfpAleEnumEndpoints @ 0x1C015A874 (WfpAleEnumEndpoints.c)
 *     WfpAleCompleteOperation @ 0x1C015BCD0 (WfpAleCompleteOperation.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C015D550 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C00A9A8C (RawCleanupEndpoint.c)
 *     TcpDereferenceListener @ 0x1C00ACA8C (TcpDereferenceListener.c)
 */

void __fastcall InetInspectDereferenceEndpoint(__int64 a1, int a2)
{
  _QWORD *v2; // rbx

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
          UdpCleanupEndpointWorkQueueRoutine(v2);
        }
      }
      break;
    default:
      if ( a2 == 5 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
        RawCleanupEndpoint((char *)a1);
      break;
  }
}
