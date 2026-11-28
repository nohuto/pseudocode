/*
 * XREFs of PciWriteCommandRegisterRaw @ 0x1C001B6D8
 * Callers:
 *     PciPreScanSubtree @ 0x1C0051978 (PciPreScanSubtree.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x1C000A720 (PciWriteConfigRaw.c)
 */

__int64 __fastcall PciWriteCommandRegisterRaw(__int64 a1, unsigned int a2, unsigned int a3, __int16 a4)
{
  __int16 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = a4;
  return PciWriteConfigRaw(a1, a2, a3, (unsigned __int8 *)&v5, 4u, 2u);
}
