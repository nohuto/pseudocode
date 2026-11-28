/*
 * XREFs of WlanQueryInterface @ 0x1800AD0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanQueryInterface(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        WLAN_INTF_OPCODE OpCode,
        PVOID pReserved,
        PDWORD pdwDataSize,
        PVOID *ppData,
        PWLAN_OPCODE_VALUE_TYPE pWlanOpcodeValueType)
{
  return 127;
}
