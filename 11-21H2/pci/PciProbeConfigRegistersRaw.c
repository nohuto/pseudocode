/*
 * XREFs of PciProbeConfigRegistersRaw @ 0x1C0005C50
 * Callers:
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C0007450 (PciPreScanProbeDeviceBarsWorker.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x1C0005D10 (PciWriteConfigRaw.c)
 *     PciReadConfigRaw @ 0x1C0006110 (PciReadConfigRaw.c)
 *     memset @ 0x1C0010D00 (memset.c)
 */

__int64 __fastcall PciProbeConfigRegistersRaw(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5,
        int a6,
        size_t Size)
{
  unsigned int v8; // ebx
  unsigned int v9; // r15d
  __int64 v13; // [rsp+20h] [rbp-28h]

  v8 = a3;
  v9 = a2;
  PciReadConfigRaw(a1, a2, a3, a4, a6, Size);
  memset(a5, 255, (unsigned int)Size);
  PciWriteConfigRaw(a1, v9, v8, a5, a6, Size);
  LODWORD(v13) = a6;
  PciReadConfigRaw(a1, v9, v8, a5, v13, Size);
  return PciWriteConfigRaw(a1, v9, v8, a4, a6, Size);
}
