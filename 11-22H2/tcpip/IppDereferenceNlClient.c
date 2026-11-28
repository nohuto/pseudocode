/*
 * XREFs of IppDereferenceNlClient @ 0x1C004B4F0
 * Callers:
 *     IppDeliverControlToProtocol @ 0x1C0017A44 (IppDeliverControlToProtocol.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A190 (TcpPeriodicTimeoutHandler.c)
 *     IppProcessDeliverList @ 0x1C0042BD0 (IppProcessDeliverList.c)
 *     _InetDereferenceCompartmentAf @ 0x1C004B3EC (_InetDereferenceCompartmentAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004B444 (InetDereferenceLocalAddressAf.c)
 *     IpNlpDereferenceInterface @ 0x1C008B8E0 (IpNlpDereferenceInterface.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008D938 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00983B0 (IppNotifyAddressChangeAtPassive.c)
 *     InetDereferenceNlInterfaceAf @ 0x1C009C3F4 (InetDereferenceNlInterfaceAf.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C00A0740 (IpFlcIndicateOffloadEvent.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C00AD3A0 (IpFlcReceivePreValidatedPackets.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C00CD184 (IppNotifyCompartmentChangeToNlClients.c)
 *     IppValidateHeaderChain @ 0x1C00D32C4 (IppValidateHeaderChain.c)
 *     IpFlcIndicateWakeEvent @ 0x1C017D350 (IpFlcIndicateWakeEvent.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C017D670 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0186074 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IpNlpDereferenceCompartment @ 0x1C018A160 (IpNlpDereferenceCompartment.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C018AB00 (IpNlpDereferenceLocalAddress.c)
 * Callees:
 *     IppDetachNlClientComplete @ 0x1C01985A0 (IppDetachNlClientComplete.c)
 */

__int64 __fastcall IppDereferenceNlClient(_QWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*a1 + 72LL * *(unsigned __int16 *)(a1[5] + 4LL) + 556),
                           0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
    return IppDetachNlClientComplete(a1);
  return result;
}
