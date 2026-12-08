/*
 * XREFs of InetInspectDereferenceEndpoint
 * Callers:
 *     AleReleseDeactivateNotifyContext
 *     WfpAleCompleteOperation
 *     WfpAleEnumEndpoints
 *     WfpAlepAuthorizeSendSecureCompletion
 *     WfpAleReleaseStackEndpoint
 *     WfpReinjectTunnelPacketTL
 * Callees:
 *     RawCleanupEndpoint
 *     TcpDereferenceListener
 *     TcpDereferenceTcb
 *     UdpCleanupEndpointWorkQueueRoutine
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
          NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, (__int64)v2);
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
      {
        RawCleanupEndpoint((char *)a1);
      }
      break;
  }
}
