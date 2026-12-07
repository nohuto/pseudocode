/*
 * XREFs of PciUnconfigureTraditionalBusNumber
 * Callers:
 *     PciBus_S0D0
 *     PciFpbPdoInitializeNode
 *     PciProcessNewDevice
 * Callees:
 *     PciWriteDeviceConfig
 */

int __fastcall PciUnconfigureTraditionalBusNumber(__int64 a1)
{
  unsigned __int8 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  PciWriteDeviceConfig(a1, &v3, 0x18u, 1u);
  PciWriteDeviceConfig(a1, &v3, 0x19u, 1u);
  return PciWriteDeviceConfig(a1, &v3, 0x1Au, 1u);
}
