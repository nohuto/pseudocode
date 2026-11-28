/*
 * XREFs of IppDereferenceNlClient @ 0x1C004BC80
 * Callers:
 *     IppDeliverControlToProtocol @ 0x1C0017A44 (IppDeliverControlToProtocol.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A1D0 (TcpPeriodicTimeoutHandler.c)
 *     IppProcessDeliverList @ 0x1C00430A0 (IppProcessDeliverList.c)
 *     _InetDereferenceCompartmentAf @ 0x1C004BB7C (_InetDereferenceCompartmentAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004BBD4 (InetDereferenceLocalAddressAf.c)
 *     IpNlpDereferenceInterface @ 0x1C008C060 (IpNlpDereferenceInterface.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008E0B8 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0098B30 (IppNotifyAddressChangeAtPassive.c)
 *     InetDereferenceNlInterfaceAf @ 0x1C009CB74 (InetDereferenceNlInterfaceAf.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C00A0EC0 (IpFlcIndicateOffloadEvent.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C00ADCD0 (IpFlcReceivePreValidatedPackets.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C00CDAB4 (IppNotifyCompartmentChangeToNlClients.c)
 *     IppValidateHeaderChain @ 0x1C00D3CFC (IppValidateHeaderChain.c)
 *     IpFlcIndicateWakeEvent @ 0x1C017E010 (IpFlcIndicateWakeEvent.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C017E330 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0186DD4 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IpNlpDereferenceCompartment @ 0x1C018AEC0 (IpNlpDereferenceCompartment.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C018B860 (IpNlpDereferenceLocalAddress.c)
 * Callees:
 *     IppDetachNlClientComplete @ 0x1C0199300 (IppDetachNlClientComplete.c)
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
