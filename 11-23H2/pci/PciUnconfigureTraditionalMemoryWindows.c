/*
 * XREFs of PciUnconfigureTraditionalMemoryWindows @ 0x1C002E6B4
 * Callers:
 *     PciBus_S0D0 @ 0x1C0018D00 (PciBus_S0D0.c)
 *     PciProcessNewDevice @ 0x1C004F670 (PciProcessNewDevice.c)
 *     PciFpbPdoInitializeNode @ 0x1C00727CC (PciFpbPdoInitializeNode.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     memset @ 0x1C000E580 (memset.c)
 */

__int64 __fastcall PciUnconfigureTraditionalMemoryWindows(__int64 a1)
{
  _DWORD v3[22]; // [rsp+20h] [rbp-58h] BYREF

  memset(v3, 0, 0x48uLL);
  v3[8] = 65520;
  v3[11] = 0;
  *(_QWORD *)&v3[9] = 65520LL;
  return PciWriteDeviceConfig(a1, (unsigned __int8 *)&v3[8], 0x20u, 0x10u);
}
