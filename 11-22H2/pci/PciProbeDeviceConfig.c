/*
 * XREFs of PciProbeDeviceConfig @ 0x1C001A9C4
 * Callers:
 *     PciGetRequirementsForVfs @ 0x1C000533C (PciGetRequirementsForVfs.c)
 *     PciType1_GetRequirements @ 0x1C002CFA0 (PciType1_GetRequirements.c)
 *     PciType2_GetRequirements @ 0x1C002D9D0 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C002DC80 (PciType2_GetResources.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000E480 (memset.c)
 */

__int64 __fastcall PciProbeDeviceConfig(__int64 a1, unsigned __int8 *a2, void *a3, unsigned int a4, unsigned int Size)
{
  PciReadDeviceConfig(a1, a2, a4, Size);
  memset(a3, 255, Size);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)a3, a4, Size);
  PciReadDeviceConfig(a1, (unsigned __int8 *)a3, a4, Size);
  return PciWriteDeviceConfig(a1, a2, a4, Size);
}
