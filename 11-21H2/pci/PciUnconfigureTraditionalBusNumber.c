/*
 * XREFs of PciUnconfigureTraditionalBusNumber @ 0x1C0076CC8
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 *     PciFpbPdoInitializeNode @ 0x1C006ED6C (PciFpbPdoInitializeNode.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciUnconfigureTraditionalBusNumber(__int64 a1)
{
  unsigned __int8 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  PciWriteDeviceConfig(a1, &v3, 0x18u, 1u);
  PciWriteDeviceConfig(a1, &v3, 0x19u, 1u);
  return PciWriteDeviceConfig(a1, &v3, 0x1Au, 1u);
}
