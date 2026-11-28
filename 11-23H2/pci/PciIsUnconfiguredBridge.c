/*
 * XREFs of PciIsUnconfiguredBridge @ 0x1C001B5BC
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C0053F90 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadBusNumsRaw @ 0x1C001B614 (PciReadBusNumsRaw.c)
 */

bool __fastcall PciIsUnconfiguredBridge(int a1, int a2, int a3)
{
  char v4; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v5[23]; // [rsp+31h] [rbp-17h] BYREF
  char v6; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0;
  v4 = 0;
  v5[0] = 0;
  PciReadBusNumsRaw(a1, a2, a3, (unsigned int)&v6, (__int64)&v4, (__int64)v5);
  return !v6 && !v4 && v5[0] == 0;
}
