/*
 * XREFs of WlanHostedNetworkSetProperty @ 0x1800ACF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanHostedNetworkSetProperty(
        HANDLE hClientHandle,
        WLAN_HOSTED_NETWORK_OPCODE OpCode,
        DWORD dwDataSize,
        PVOID pvData,
        PWLAN_HOSTED_NETWORK_REASON pFailReason,
        PVOID pvReserved)
{
  return 127;
}
