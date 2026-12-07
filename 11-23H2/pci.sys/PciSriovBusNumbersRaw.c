/*
 * XREFs of PciSriovBusNumbersRaw
 * Callers:
 *     PciPreScanSubtree
 * Callees:
 *     PciFindCapOffsetRaw
 *     PciReadConfigRaw
 *     PciWriteConfigRaw
 */

char __fastcall PciSriovBusNumbersRaw(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  __int16 v8; // ax
  unsigned int v9; // esi
  __int64 v11; // [rsp+20h] [rbp-30h]
  __int16 v12; // [rsp+28h] [rbp-28h]
  unsigned __int8 v13[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int8 v14[4]; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned __int8 v15[4]; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int8 v16[4]; // [rsp+3Ch] [rbp-14h] BYREF
  int v17; // [rsp+40h] [rbp-10h] BYREF

  *(_WORD *)v16 = 0;
  *(_WORD *)v13 = 0;
  *(_WORD *)v14 = 0;
  *(_WORD *)v15 = 0;
  v17 = 0;
  if ( (unsigned int)PciFindCapOffsetRaw(a1, a2, a3, 16, v11, v12) )
  {
    v9 = 256;
    do
    {
      if ( v9 - 256 > 0xEFC )
      {
        break;
      }
      if ( (v9 & 3) != 0 )
      {
        break;
      }
      PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v17, v9, 4);
      if ( (_WORD)v17 == 0xFFFF )
      {
        break;
      }
      if ( (_WORD)v17 == 16 )
      {
        if ( a4 )
        {
          PciReadConfigRaw(a1, a2, a3, v13, v9 + 8, 2);
          *(_WORD *)v13 |= 0x10u;
          PciWriteConfigRaw(a1, a2, a3, v13, v9 + 8, 2u);
        }
        PciReadConfigRaw(a1, a2, a3, v16, v9 + 20, 2);
        PciReadConfigRaw(a1, a2, a3, v14, v9 + 14, 2);
        PciReadConfigRaw(a1, a2, a3, v15, v9 + 22, 2);
        return (unsigned __int16)(*(_WORD *)v16 + *(_WORD *)v15 * (*(_WORD *)v14 - 1)) >> 8;
      }
      v9 = HIWORD(v17) >> 4;
    }
    while ( v9 );
  }
  LOBYTE(v8) = 0;
  return v8;
}
