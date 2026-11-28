/*
 * XREFs of WlanHostedNetworkQueryProperty @ 0x1800ACEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanHostedNetworkQueryProperty(
        HANDLE hClientHandle,
        WLAN_HOSTED_NETWORK_OPCODE OpCode,
        PDWORD pdwDataSize,
        PVOID *ppvData,
        PWLAN_OPCODE_VALUE_TYPE pWlanOpcodeValueType,
        PVOID pvReserved)
{
  return 127;
}
