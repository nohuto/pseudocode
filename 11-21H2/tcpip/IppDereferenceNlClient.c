/*
 * XREFs of IppDereferenceNlClient @ 0x1C006F7A0
 * Callers:
 *     IppProcessDeliverList @ 0x1C0035F50 (IppProcessDeliverList.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C006E1C0 (IpFlcReceivePreValidatedPackets.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00706F0 (TcpCleanupTimeWaitTcb.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     IpNlpDereferenceInterface @ 0x1C0093FB0 (IpNlpDereferenceInterface.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0095CA0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C009640C (IppNotifyInterfaceChangeToNlClients.c)
 *     InetDereferenceNlInterfaceAf @ 0x1C00A52EC (InetDereferenceNlInterfaceAf.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C00A83B0 (IpFlcIndicateOffloadEvent.c)
 *     IppDeliverControlToProtocol @ 0x1C00B499C (IppDeliverControlToProtocol.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C00C1360 (IppNotifyCompartmentChangeToNlClients.c)
 *     IppValidateHeaderChain @ 0x1C00C82C4 (IppValidateHeaderChain.c)
 *     IpFlcIndicateWakeEvent @ 0x1C016FBA0 (IpFlcIndicateWakeEvent.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C016FE10 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0178388 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IpNlpDereferenceCompartment @ 0x1C017C930 (IpNlpDereferenceCompartment.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C017D2D0 (IpNlpDereferenceLocalAddress.c)
 * Callees:
 *     IppDetachNlClientComplete @ 0x1C018B230 (IppDetachNlClientComplete.c)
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
