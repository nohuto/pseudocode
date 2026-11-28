/*
 * XREFs of PciReadBusNumsRaw @ 0x1C001B504
 * Callers:
 *     PciIsUnconfiguredBridge @ 0x1C001B4AC (PciIsUnconfiguredBridge.c)
 *     PciPreScanBus @ 0x1C005A5CC (PciPreScanBus.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C005A824 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C000AA50 (PciReadConfigRaw.c)
 */

void __fastcall PciReadBusNumsRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5,
        unsigned __int8 *a6)
{
  PciReadConfigRaw(a1, a2, a3, a4, 0x18u, 1);
  PciReadConfigRaw(a1, a2, a3, a5, 0x19u, 1);
  PciReadConfigRaw(a1, a2, a3, a6, 0x1Au, 1);
}
