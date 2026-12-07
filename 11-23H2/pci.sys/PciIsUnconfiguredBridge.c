/*
 * XREFs of PciIsUnconfiguredBridge
 * Callers:
 *     PciPreScanAllocateBridgeRaw
 * Callees:
 *     PciReadBusNumsRaw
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
  return !v6 && !v4 && v5[0] == 0;
}
