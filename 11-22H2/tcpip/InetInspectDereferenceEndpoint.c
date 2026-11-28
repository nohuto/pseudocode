/*
 * XREFs of InetInspectDereferenceEndpoint @ 0x1C00DB940
 * Callers:
 *     WfpAleReleaseStackEndpoint @ 0x1C00DDAE0 (WfpAleReleaseStackEndpoint.c)
 *     WfpReinjectTunnelPacketTL @ 0x1C015D418 (WfpReinjectTunnelPacketTL.c)
 *     AleReleseDeactivateNotifyContext @ 0x1C016503C (AleReleseDeactivateNotifyContext.c)
 *     WfpAleEnumEndpoints @ 0x1C0168E84 (WfpAleEnumEndpoints.c)
 *     WfpAleCompleteOperation @ 0x1C016A2D0 (WfpAleCompleteOperation.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C016B800 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002B684 (TcpDereferenceTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C0E0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpDereferenceListener @ 0x1C0058BF0 (TcpDereferenceListener.c)
 *     RawCleanupEndpoint @ 0x1C00A194C (RawCleanupEndpoint.c)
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
