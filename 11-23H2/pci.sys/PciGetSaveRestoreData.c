/*
 * XREFs of PciGetSaveRestoreData
 * Callers:
 *     PciProcessNewDevice
 *     PciUpdateSaveRestoreData
 * Callees:
 *     PciReadDeviceConfig
 */

unsigned __int8 __fastcall PciGetSaveRestoreData(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 result; // al

  *(_QWORD *)a2 = 0LL;
  *((_WORD *)a2 + 4) = 0;
  PciReadDeviceConfig(a1, a2, 4u, 2u);
  PciReadDeviceConfig(a1, a2 + 2, 0xCu, 1u);
  PciReadDeviceConfig(a1, a2 + 3, 0xDu, 1u);
  PciReadDeviceConfig(a1, a2 + 4, 0x3Cu, 1u);
  result = *(_BYTE *)(a1 + 48) - 1;
  if ( result <= 1u )
  {
    PciReadDeviceConfig(a1, a2 + 8, 0x19u, 1u);
    PciReadDeviceConfig(a1, a2 + 9, 0x1Au, 1u);
    return PciReadDeviceConfig(a1, a2 + 6, 0x3Eu, 2u);
  }
  return result;
}
