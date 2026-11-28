/*
 * XREFs of WlanSetInterface @ 0x1800A6140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanSetInterface(
        HANDLE hClientHandle,
        const GUID *pInterfaceGuid,
        WLAN_INTF_OPCODE OpCode,
        DWORD dwDataSize,
        const PVOID pData,
        PVOID pReserved)
{
  return 127;
}
