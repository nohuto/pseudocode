/*
 * XREFs of PciGetSaveRestoreData @ 0x1C0007C80
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C0003A30 (PciUpdateSaveRestoreData.c)
 *     PciProcessNewDevice @ 0x1C004F670 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 */

unsigned __int8 __fastcall PciGetSaveRestoreData(__int64 a1, __int64 a2)
{
  unsigned __int8 result; // al

  *(_QWORD *)a2 = 0LL;
  *(_WORD *)(a2 + 8) = 0;
  PciReadDeviceConfig(a1, a2, 4LL, 2LL);
  PciReadDeviceConfig(a1, a2 + 2, 12LL, 1LL);
  PciReadDeviceConfig(a1, a2 + 3, 13LL, 1LL);
  PciReadDeviceConfig(a1, a2 + 4, 60LL, 1LL);
  result = *(_BYTE *)(a1 + 48) - 1;
  if ( result <= 1u )
  {
    PciReadDeviceConfig(a1, a2 + 8, 25LL, 1LL);
    PciReadDeviceConfig(a1, a2 + 9, 26LL, 1LL);
    return PciReadDeviceConfig(a1, a2 + 6, 62LL, 2LL);
  }
  return result;
}
