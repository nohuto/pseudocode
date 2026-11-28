/*
 * XREFs of PciDisableBridgeARIRaw @ 0x1C001BB50
 * Callers:
 *     PciPreScanSubtree @ 0x1C0051BA4 (PciPreScanSubtree.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x1C0005D10 (PciWriteConfigRaw.c)
 *     PciReadConfigRaw @ 0x1C0006110 (PciReadConfigRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C00064F0 (PciFindCapOffsetRaw.c)
 */

__int64 __fastcall PciDisableBridgeARIRaw(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v6; // edi
  KIRQL v8; // [rsp+20h] [rbp-18h]
  unsigned int v9; // [rsp+28h] [rbp-10h]
  __int16 v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  v6 = PciFindCapOffsetRaw(a1, a2, a3, 16, v8, v9) + 40;
  PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v10, v6, 2);
  v10 &= ~0x20u;
  return PciWriteConfigRaw(a1, a2, a3, (unsigned __int8 *)&v10, v6, 2u);
}
