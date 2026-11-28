/*
 * XREFs of Fl68MapAddress @ 0x1C0084490
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall Fl68MapAddress(__int64 *a1)
{
  unsigned int v2; // edx
  __int64 v3; // rcx
  __int64 v4; // r11
  int v5; // ecx
  _BYTE *v6; // r8
  __int64 v7; // r10
  int v8; // ecx

  v2 = 1;
  v3 = *a1;
  if ( (*(_DWORD *)(v3 + 40) & 1) != 0 || (v4 = *(_QWORD *)(v3 + 48), (*(_DWORD *)(v4 + 156) & 8) != 0) )
  {
    a1[3] = 0LL;
  }
  else
  {
    a1[3] = *(_QWORD *)(v3 + 88);
    v5 = *(_DWORD *)(v4 + 232);
    if ( v5 == 9 || (unsigned int)(*(_DWORD *)(v4 + 232) - 18) < 2 )
      return 0LL;
    v6 = (_BYTE *)a1[1];
    if ( *v6 == 0xFF )
    {
      v7 = a1[2];
      if ( v5 )
      {
        v8 = v5 - 9;
        if ( v8 && (unsigned int)(v8 - 9) > 1 )
          return v2;
        memset((void *)a1[2], 0, *(unsigned __int8 *)(v4 + 1002));
      }
      else
      {
        *(_WORD *)v7 = 13107;
        *(_BYTE *)(v7 + 2) = v6[12];
        *(_BYTE *)(v7 + 3) = v6[13];
        *(_BYTE *)(v7 + 4) = v6[14];
        *(_BYTE *)(v7 + 5) = v6[15];
      }
      return 0;
    }
  }
  return v2;
}
