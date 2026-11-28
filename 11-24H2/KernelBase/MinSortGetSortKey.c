/*
 * XREFs of MinSortGetSortKey @ 0x180138040
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18005DED0 (NlsStrLenW.c)
 *     GetUpperCase @ 0x1800A34B0 (GetUpperCase.c)
 */

__int64 __fastcall MinSortGetSortKey(__int64 a1, int a2, _WORD *a3, int a4, _WORD *a5, int a6)
{
  unsigned int v6; // r11d
  __int64 v7; // r10
  bool v10; // cl
  DWORD v12; // ecx
  int v13; // esi
  __int64 v14; // r11
  __int64 UpperCase; // rax
  __int64 v16; // r10

  v6 = a6;
  v7 = 0LL;
  if ( !a4 || a6 < 0 || !a3 || a6 && !a5 || a3 == a5 )
  {
    v12 = 87;
    goto LABEL_26;
  }
  if ( a4 <= -1 )
    a4 = NlsStrLenW(a3) + 1;
  v10 = v7;
  if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF1) - 1) & 0x11) == 0 )
    v10 = (a2 & 0xE7FCEFC0) == 0 && ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xE2) - 1) & 0x22) == 0;
  if ( !v10 )
  {
    v12 = 1004;
    goto LABEL_26;
  }
  if ( a4 <= -1 )
    a4 = NlsStrLenW(a3) + 1;
  if ( !v6 )
    return (unsigned int)(2 * a4);
  if ( (int)(v6 >> 1) < a4 )
  {
    v12 = 122;
LABEL_26:
    SetLastError_0(v12);
    return 0LL;
  }
  v13 = a2 & 0x11;
  LODWORD(v14) = a4;
  if ( a4 > 0 )
  {
    if ( v13 )
    {
      do
      {
        UpperCase = GetUpperCase((unsigned __int16)a3[v7]);
        *((_BYTE *)a5 + v16) = BYTE1(UpperCase);
        v7 = v16 + 1;
      }
      while ( v7 < v14 );
    }
    else
    {
      do
      {
        *((_BYTE *)a5 + v7) = HIBYTE(a3[v7]);
        ++v7;
      }
      while ( v7 < a4 );
    }
  }
  return (unsigned int)(2 * v14);
}
