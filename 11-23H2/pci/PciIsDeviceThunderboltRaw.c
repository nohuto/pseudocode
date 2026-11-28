/*
 * XREFs of PciIsDeviceThunderboltRaw @ 0x1C001B528
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C0053F90 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C000ABA0 (PciReadConfigRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1C001B2C4 (PciFindExtCapOffsetRaw.c)
 */

bool __fastcall PciIsDeviceThunderboltRaw(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v7; // [rsp+28h] [rbp-10h]
  __int16 v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v8, 0, 2);
  return (v8 == -32634 || v8 == 5140)
      && (unsigned int)PciFindExtCapOffsetRaw(
                         a1,
                         a2,
                         a3,
                         11,
                         (unsigned __int8 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))PciFindIntelTbVsecCallback,
                         v7) != 0;
}
