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

void __fastcall InetInspectDereferenceEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8

  switch ( (_DWORD)a2 )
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
        v3 = (_QWORD *)(a1 + 200);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, (__int64)v3);
        }
        else
        {
          *v3 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(v3, v4, v5);
        }
      }
      break;
    default:
      if ( (_DWORD)a2 == 5 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
      {
        RawCleanupEndpoint((char *)a1, a2, a3);
      }
      break;
  }
}
