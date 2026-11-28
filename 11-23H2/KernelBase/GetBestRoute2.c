/*
 * XREFs of GetBestRoute2 @ 0x180095C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall GetBestRoute2(
        NET_LUID *InterfaceLuid,
        NET_IFINDEX InterfaceIndex,
        const SOCKADDR_INET *SourceAddress,
        const SOCKADDR_INET *DestinationAddress,
        ULONG AddressSortOptions,
        PMIB_IPFORWARD_ROW2 BestRoute,
        SOCKADDR_INET *BestSourceAddress)
{
  return 127;
}
