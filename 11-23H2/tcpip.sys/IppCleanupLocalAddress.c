/*
 * XREFs of IppCleanupLocalAddress
 * Callers:
 *     InetDereferenceLocalAddressAf
 *     IppDereferenceLocalAddress
 *     IppDereferenceLocalMulticastAddress
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppEnumerateInterfaceAddresses
 *     IppEvaluateSortInformation
 *     IppFindNextHopAtDpc
 *     IppFindOrCreateLocalAddress
 *     IppFindOrCreatePath
 *     IppFreePacket
 *     IppRundownAddressPrimitive
 *     IppSendError
 *     IppSetNextHopInPathUnderLock
 *     Ipv4EnumerateAllPaths
 *     Ipv4FlcReceiveNeighborSolicitation
 *     TcpCreateAndAcceptTcb
 *     TcpGetConnectionObject
 *     TcpPeriodicTimeoutHandler
 *     TcpTcbHeaderSend
 *     TcpTcbSend
 *     UdpSendMessagesOnPath
 *     WfpAleAuthorizeSend
 *     WfpAlepEndpointCleanup
 * Callees:
 *     CarFreeCacheAwareReference
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceLocalAddressIdentifier
 */

__int64 __fastcall IppCleanupLocalAddress(PVOID P)
{
  __int64 *v2; // rdi

  v2 = (__int64 *)*((_QWORD *)P + 1);
  if ( *((_BYTE *)P + 60) == 69 && *((_QWORD *)P + 24) )
  {
    IppDereferenceLocalAddress();
  }
  IppDereferenceLocalAddressIdentifier(*v2, *((_QWORD *)P + 2));
  CarFreeCacheAwareReference(*((PVOID **)P + 4));
  ExFreePoolWithTag(P, 0);
  return IppDereferenceInterface(v2);
}
