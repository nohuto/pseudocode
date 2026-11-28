/*
 * XREFs of WlanQueryAutoConfigParameter @ 0x1800AD090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanQueryAutoConfigParameter(
        HANDLE hClientHandle,
        WLAN_AUTOCONF_OPCODE OpCode,
        PVOID pReserved,
        PDWORD pdwDataSize,
        PVOID *ppData,
        PWLAN_OPCODE_VALUE_TYPE pWlanOpcodeValueType)
{
  return 127;
}
