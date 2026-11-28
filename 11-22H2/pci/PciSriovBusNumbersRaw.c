/*
 * XREFs of PciSriovBusNumbersRaw @ 0x1C000A0B8
 * Callers:
 *     PciPreScanSubtree @ 0x1C0051978 (PciPreScanSubtree.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C000A190 (PciFindCapOffsetRaw.c)
 *     PciWriteConfigRaw @ 0x1C000A720 (PciWriteConfigRaw.c)
 *     PciReadConfigRaw @ 0x1C000AA50 (PciReadConfigRaw.c)
 */

char __fastcall PciSriovBusNumbersRaw(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // di
  unsigned int v5; // ebx
  unsigned int v6; // r14d
  __int16 v8; // ax
  int v9; // esi
  _WORD v11[2]; // [rsp+30h] [rbp-20h] BYREF
  __int16 v12; // [rsp+34h] [rbp-1Ch] BYREF
  _WORD v13[2]; // [rsp+38h] [rbp-18h] BYREF
  __int16 v14; // [rsp+3Ch] [rbp-14h] BYREF
  int v15; // [rsp+40h] [rbp-10h] BYREF

  v4 = a4;
  LOBYTE(a4) = 16;
  v14 = 0;
  v11[0] = 0;
  v5 = a3;
  v12 = 0;
  v6 = a2;
  v13[0] = 0;
  v15 = 0;
  if ( (unsigned int)PciFindCapOffsetRaw(a1, a2, a3, a4) )
  {
    v9 = 256;
    do
    {
      if ( (unsigned int)(v9 - 256) > 0xEFC )
        break;
      if ( (v9 & 3) != 0 )
        break;
      PciReadConfigRaw(a1, v6, v5, &v15, v9, 4);
      if ( (_WORD)v15 == 0xFFFF )
        break;
      if ( (_WORD)v15 == 16 )
      {
        if ( v4 )
        {
          PciReadConfigRaw(a1, v6, v5, v11, v9 + 8, 2);
          v11[0] |= 0x10u;
          PciWriteConfigRaw(a1, v6, v5, v11, v9 + 8, 2);
        }
        PciReadConfigRaw(a1, v6, v5, &v14, v9 + 20, 2);
        PciReadConfigRaw(a1, v6, v5, &v12, v9 + 14, 2);
        PciReadConfigRaw(a1, v6, v5, v13, v9 + 22, 2);
        return (unsigned __int16)(v14 + v13[0] * (v12 - 1)) >> 8;
      }
      v9 = HIWORD(v15) >> 4;
    }
    while ( v9 );
  }
  LOBYTE(v8) = 0;
  return v8;
}
