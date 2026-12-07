/*
 * XREFs of HsaInvalidateRemappingTableEntries
 * Callers:
 *     HsaInvalidateRemappingTableEntry
 *     HsaUpdateRemappingDestination
 *     HsaUpdateRemappingTableInDeviceTableEntry
 * Callees:
 *     HsaIommuSendCommand
 */

__int64 __fastcall HsaInvalidateRemappingTableEntries(_QWORD *a1, __int64 a2, int a3)
{
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v6[1] = 0LL;
  v6[0] = 0x8000000000000000uLL;
  HsaIommuSendCommand(a1, v6, a3);
  v7[1] = 0LL;
  v7[0] = 0x1000000000000000LL;
  return HsaIommuSendCommand(a1, v7, a3);
}
