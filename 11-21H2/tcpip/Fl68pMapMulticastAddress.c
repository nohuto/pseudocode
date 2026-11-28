/*
 * XREFs of Fl68pMapMulticastAddress @ 0x1C008C8E0
 * Callers:
 *     FlpGenerateWolPatternForAddress @ 0x1C01B72E4 (FlpGenerateWolPatternForAddress.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall Fl68pMapMulticastAddress(_BYTE *a1, _BYTE *a2, __int64 a3)
{
  int v3; // eax

  v3 = *(_DWORD *)(a3 + 224);
  if ( !v3 )
  {
    *(_WORD *)a1 = 13107;
    a1[2] = a2[12];
    a1[3] = a2[13];
    a1[4] = a2[14];
    a1[5] = a2[15];
    return 0LL;
  }
  if ( v3 == 9 || v3 > 17 && v3 <= 19 )
  {
    memset(a1, 0, *(unsigned __int8 *)(a3 + 994));
    return 0LL;
  }
  return 1LL;
}
