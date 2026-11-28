/*
 * XREFs of PciSriovBusNumbersRaw @ 0x1C00073B0
 * Callers:
 *     PciPreScanSubtree @ 0x1C0051BA4 (PciPreScanSubtree.c)
 * Callees:
 *     PciFindExtCapOffsetRaw @ 0x1C0005B94 (PciFindExtCapOffsetRaw.c)
 *     PciWriteConfigRaw @ 0x1C0005D10 (PciWriteConfigRaw.c)
 *     PciReadConfigRaw @ 0x1C0006110 (PciReadConfigRaw.c)
 */

__int16 __fastcall PciSriovBusNumbersRaw(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v5; // ebx
  unsigned int v6; // esi
  int ExtCapOffsetRaw; // eax
  int v9; // r15d
  unsigned int v10; // edi
  int v12; // [rsp+28h] [rbp-18h]
  unsigned __int8 v13[4]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int8 v14[4]; // [rsp+34h] [rbp-Ch] BYREF
  unsigned __int8 v15[4]; // [rsp+38h] [rbp-8h] BYREF
  unsigned __int8 v16[4]; // [rsp+3Ch] [rbp-4h] BYREF

  v5 = a3;
  *(_WORD *)v16 = 0;
  v6 = a2;
  *(_WORD *)v13 = 0;
  *(_WORD *)v14 = 0;
  *(_WORD *)v15 = 0;
  ExtCapOffsetRaw = PciFindExtCapOffsetRaw(a1, a2, a3, 16LL, 0LL, v12);
  v9 = ExtCapOffsetRaw;
  if ( ExtCapOffsetRaw )
  {
    if ( a4 )
    {
      v10 = ExtCapOffsetRaw + 8;
      PciReadConfigRaw(a1, v6, v5, v13, ExtCapOffsetRaw + 8, 2);
      *(_WORD *)v13 |= 0x10u;
      PciWriteConfigRaw(a1, v6, v5, v13, v10, 2u);
    }
    PciReadConfigRaw(a1, v6, v5, v16, v9 + 20, 2);
    PciReadConfigRaw(a1, v6, v5, v14, v9 + 14, 2);
    PciReadConfigRaw(a1, v6, v5, v15, v9 + 22, 2);
    LOWORD(ExtCapOffsetRaw) = (unsigned __int16)(*(_WORD *)v16 + *(_WORD *)v15 * (*(_WORD *)v14 - 1)) >> 8;
  }
  return ExtCapOffsetRaw;
}
