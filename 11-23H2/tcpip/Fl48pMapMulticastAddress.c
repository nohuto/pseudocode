/*
 * XREFs of Fl48pMapMulticastAddress @ 0x1C00A2CF0
 * Callers:
 *     Fl48MapAddress @ 0x1C0087BE0 (Fl48MapAddress.c)
 * Callees:
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall Fl48pMapMulticastAddress(_BYTE *a1, _BYTE *a2, __int64 a3)
{
  int v3; // r9d
  int v5; // r9d

  v3 = *(_DWORD *)(a3 + 232);
  if ( !v3 )
  {
    *(_WORD *)a1 = 1;
    a1[2] = 94;
    a1[3] = a2[1] & 0x7F;
    a1[4] = a2[2];
    a1[5] = a2[3];
    return 0LL;
  }
  v5 = v3 - 9;
  if ( !v5 || (unsigned int)(v5 - 9) < 2 )
  {
    memset(a1, 0, *(unsigned __int8 *)(a3 + 1002));
    return 0LL;
  }
  return 1LL;
}
