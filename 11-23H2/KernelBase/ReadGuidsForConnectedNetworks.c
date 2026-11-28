/*
 * XREFs of ReadGuidsForConnectedNetworks @ 0x1801A98F0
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
