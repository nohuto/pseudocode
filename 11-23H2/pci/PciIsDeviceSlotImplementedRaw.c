/*
 * XREFs of PciIsDeviceSlotImplementedRaw @ 0x1C001B4C8
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C0053F90 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C000ABA0 (PciReadConfigRaw.c)
 */

char __fastcall PciIsDeviceSlotImplementedRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  __int16 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  if ( !a4 )
    return 0;
  PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v5, a4 + 2, 2);
  if ( ((((unsigned __int8)v5 >> 4) - 4) & 0xFFFD) != 0 )
    return 0;
  else
    return HIBYTE(v5) & 1;
}
