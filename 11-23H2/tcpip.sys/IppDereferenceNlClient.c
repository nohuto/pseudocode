/*
 * XREFs of IppDereferenceNlClient
 * Callers:
 *     _InetDereferenceCompartmentAf
 *     InetDereferenceLocalAddressAf
 *     InetDereferenceNlInterfaceAf
 *     IpFlcIndicateOffloadEvent
 *     IpFlcIndicateWakeEvent
 *     IpFlcReceivePreValidatedPackets
 *     IpNlpDereferenceCompartment
 *     IpNlpDereferenceInterface
 *     IpNlpDereferenceLocalAddress
 *     IppDeliverControlToProtocol
 *     IppNotifyAddressChangeAtPassive
 *     IppNotifyCompartmentChangeToNlClients
 *     IppNotifyInterfaceChangeToNlClients
 *     IppProcessDeliverList
 *     IppUpdatePathNotificationAtPassiveLevel
 *     IppValidateHeaderChain
 *     IpSetAllDisconnectInterfaceParameters
 *     TcpPeriodicTimeoutHandler
 * Callees:
 *     IppDetachNlClientComplete
 */

void __fastcall IppDereferenceNlClient(__int64 a1)
{
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(*(_QWORD *)a1 + 72LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 4LL) + 556),
         0xFFFFFFFE) == 3 )
  {
    IppDetachNlClientComplete((PIO_WORKITEM *)a1);
  }
}
