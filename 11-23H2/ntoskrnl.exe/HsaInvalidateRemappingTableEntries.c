/*
 * XREFs of HsaInvalidateRemappingTableEntries
 * Callers:
 *     HsaInvalidateRemappingTableEntry
 *     HsaUpdateRemappingDestination
 *     HsaUpdateRemappingTableInDeviceTableEntry
 * Callees:
 *     HsaIommuSendCommand
 */

KSPIN_LOCK __fastcall HsaInvalidateRemappingTableEntries(KSPIN_LOCK *a1, __int64 a2, int a3)
{
  KSPIN_LOCK v6[2]; // [rsp+20h] [rbp-28h] BYREF
  KSPIN_LOCK v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v6[1] = 0LL;
  v6[0] = 0x8000000000000000uLL;
  HsaIommuSendCommand(a1, v6, a3);
  v7[1] = 0LL;
  v7[0] = 0x1000000000000000LL;
  return HsaIommuSendCommand(a1, v7, a3);
}
