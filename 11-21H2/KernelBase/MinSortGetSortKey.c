/*
 * XREFs of MinSortGetSortKey @ 0x180110DD0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetUpperCase @ 0x180049CD4 (GetUpperCase.c)
 *     NlsStrLenW @ 0x18004A5C8 (NlsStrLenW.c)
 */

__int64 __fastcall MinSortGetSortKey(__int64 a1, int a2, _WORD *a3, int a4, _WORD *a5, int a6)
{
  int v6; // r11d
  __int64 v7; // r10
  unsigned int v8; // r9d
  bool v11; // cl
  DWORD v13; // ecx
  int v14; // esi
  __int64 v15; // rbp
  unsigned __int16 UpperCase; // ax
  __int64 v17; // r10

  v6 = a4;
  v7 = 0LL;
  v8 = a6;
  if ( v6 && a6 >= 0 && a3 && (!a6 || a5) && a3 != a5 )
  {
    if ( v6 <= -1 )
      v6 = NlsStrLenW(a3) + 1;
    v11 = v7;
    if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF1) - 1) & 0x11) == 0 )
      v11 = (a2 & 0xE7FCEFC0) == 0 && ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xE2) - 1) & 0x22) == 0;
    if ( v11 )
    {
      if ( v6 <= -1 )
        v6 = NlsStrLenW(a3) + 1;
      if ( !v8 )
        return (unsigned int)(2 * v6);
      if ( (int)(v8 >> 1) >= v6 )
      {
        v14 = a2 & 0x11;
        v15 = v6;
        if ( v6 > 0 )
        {
          if ( v14 )
          {
            do
            {
              UpperCase = GetUpperCase(a3[v7]);
              *((_BYTE *)a5 + v17) = HIBYTE(UpperCase);
              v7 = v17 + 1;
            }
            while ( v7 < v15 );
          }
          else
          {
            do
            {
              *((_BYTE *)a5 + v7) = HIBYTE(a3[v7]);
              ++v7;
            }
            while ( v7 < v6 );
          }
        }
        return (unsigned int)(2 * v6);
      }
      v13 = 122;
    }
    else
    {
      v13 = 1004;
    }
  }
  else
  {
    v13 = 87;
  }
  SetLastError_0(v13);
  return 0LL;
}
