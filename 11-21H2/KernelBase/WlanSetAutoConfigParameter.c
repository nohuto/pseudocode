/*
 * XREFs of WlanSetAutoConfigParameter @ 0x1800AD150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WlanSetAutoConfigParameter(
        HANDLE hClientHandle,
        WLAN_AUTOCONF_OPCODE OpCode,
        DWORD dwDataSize,
        const PVOID pData,
        PVOID pReserved)
{
  return 127;
}
