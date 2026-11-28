/*
 * XREFs of PciUnconfigureTraditionalBusNumber @ 0x1C002E404
 * Callers:
 *     PciBus_S0D0 @ 0x1C0018BF0 (PciBus_S0D0.c)
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 *     PciFpbPdoInitializeNode @ 0x1C007277C (PciFpbPdoInitializeNode.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciUnconfigureTraditionalBusNumber(__int64 a1)
{
  unsigned __int8 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  PciWriteDeviceConfig(a1, &v3, 0x18u, 1u);
  PciWriteDeviceConfig(a1, &v3, 0x19u, 1u);
  return PciWriteDeviceConfig(a1, &v3, 0x1Au, 1u);
}
