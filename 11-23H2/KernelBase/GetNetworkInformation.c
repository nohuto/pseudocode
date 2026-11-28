/*
 * XREFs of GetNetworkInformation @ 0x180095ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall GetNetworkInformation(
        const NET_IF_NETWORK_GUID *NetworkGuid,
        PNET_IF_COMPARTMENT_ID CompartmentId,
        PULONG SiteId,
        PWCHAR NetworkName,
        ULONG Length)
{
  return 127;
}
