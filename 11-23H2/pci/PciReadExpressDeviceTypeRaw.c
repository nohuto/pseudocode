/*
 * XREFs of PciReadExpressDeviceTypeRaw @ 0x1C001B69C
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C0053F90 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C000ABA0 (PciReadConfigRaw.c)
 */

int *__fastcall PciReadExpressDeviceTypeRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4, int *a5)
{
  int *result; // rax
  unsigned __int16 v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v6, a4 + 2, 2);
  result = a5;
  *a5 = (v6 >> 4) & 0xF;
  return result;
}
