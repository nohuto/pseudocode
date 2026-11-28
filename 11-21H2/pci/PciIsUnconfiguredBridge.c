/*
 * XREFs of PciIsUnconfiguredBridge @ 0x1C000A810
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C0056F3C (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadBusNumsRaw @ 0x1C0007FC8 (PciReadBusNumsRaw.c)
 */

bool __fastcall PciIsUnconfiguredBridge(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int8 v4; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int8 v5[23]; // [rsp+31h] [rbp-17h] BYREF
  unsigned __int8 v6; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0;
  v4 = 0;
  v5[0] = 0;
  PciReadBusNumsRaw(a1, a2, a3, &v6, &v4, v5);
  return !v4 && !v6 && !v5[0];
}
