/*
 * XREFs of PciIsDeviceThunderboltRaw @ 0x1C000A620
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C0056F3C (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciFindExtCapOffsetRaw @ 0x1C0005B94 (PciFindExtCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1C0006110 (PciReadConfigRaw.c)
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
                         11LL,
                         (unsigned __int8 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))PciFindIntelTbVsecCallback,
                         v7);
}
