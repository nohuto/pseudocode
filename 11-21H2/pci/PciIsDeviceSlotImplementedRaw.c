/*
 * XREFs of PciIsDeviceSlotImplementedRaw @ 0x1C000A768
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C0056F3C (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0006110 (PciReadConfigRaw.c)
 */

bool __fastcall PciIsDeviceSlotImplementedRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  bool result; // al
  __int16 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  result = 0;
  if ( a4 )
  {
    PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v5, a4 + 2, 2);
    if ( ((((unsigned __int8)v5 >> 4) - 4) & 0xFFFD) == 0 && (v5 & 0x100) != 0 )
      return 1;
  }
  return result;
}
