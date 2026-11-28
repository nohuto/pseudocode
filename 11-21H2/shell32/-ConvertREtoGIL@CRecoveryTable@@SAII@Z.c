/*
 * XREFs of ?ConvertREtoGIL@CRecoveryTable@@SAII@Z @ 0x180092790
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18008FB64 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecoveryTable::ConvertREtoGIL(unsigned int a1)
{
  __int16 v1; // r9
  int v2; // r8d
  char v3; // al
  int v4; // ecx
  unsigned int v5; // edx

  v1 = a1;
  v2 = (a1 >> 4) & 1 | 0x200;
  v3 = a1;
  if ( (a1 & 0x20) == 0 )
    v2 = (a1 >> 4) & 1;
  v4 = v2 | 0x400;
  if ( (v3 & 0x40) == 0 )
    v4 = v2;
  v5 = v4 | 0x20;
  if ( (v1 & 0x82) != 0 )
    v5 = v4;
  if ( (v1 & 0x100) != 0 )
    v5 |= 0x800u;
  if ( (v1 & 0x400) != 0 )
    v5 |= 0x2000u;
  if ( (v1 & 0x200) != 0 )
    v5 |= 0x1000u;
  return v5;
}
