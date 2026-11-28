/*
 * XREFs of Fl48pMapMulticastAddress @ 0x1C00AA0D0
 * Callers:
 *     Fl48MapAddress @ 0x1C008AE50 (Fl48MapAddress.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall Fl48pMapMulticastAddress(_BYTE *a1, _BYTE *a2, __int64 a3)
{
  int v3; // eax

  v3 = *(_DWORD *)(a3 + 224);
  if ( !v3 )
  {
    *(_WORD *)a1 = 1;
    a1[2] = 94;
    a1[3] = a2[1] & 0x7F;
    a1[4] = a2[2];
    a1[5] = a2[3];
    return 0LL;
  }
  if ( v3 == 9 || v3 > 17 && v3 <= 19 )
  {
    memset(a1, 0, *(unsigned __int8 *)(a3 + 994));
    return 0LL;
  }
  return 1LL;
}
