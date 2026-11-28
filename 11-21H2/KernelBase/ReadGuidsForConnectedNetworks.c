/*
 * XREFs of ReadGuidsForConnectedNetworks @ 0x18017BE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ReadGuidsForConnectedNetworks(
        DWORD *pcNetworks,
        PWSTR **pppwszNetworkGuids,
        BSTR **pppbstrNetworkNames,
        PWSTR **pppwszGWMacs,
        DWORD *pcGatewayMacs,
        DWORD *pdwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
