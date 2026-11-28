/*
 * XREFs of FoldLigatures @ 0x18013ABE0
 * Callers:
 *     FoldStringW @ 0x18013AD00 (FoldStringW.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetCharExpansion @ 0x18013B1A0 (GetCharExpansion.c)
 */

__int64 __fastcall FoldLigatures(_WORD *a1, int a2, _WORD *a3, int a4)
{
  unsigned int v4; // esi
  _WORD *v5; // rbx
  _WORD *v6; // rdi
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r14
  __int64 CharExpansion; // rax
  _WORD *v12; // rax
  __int16 v13; // cx
  DWORD v14; // ecx

  v4 = a2;
  v5 = a3;
  v6 = a1;
  v8 = (unsigned __int64)&a1[a2];
  v9 = (unsigned __int64)&a3[a4];
  if ( a4 >= 0 && a2 >= 0 )
  {
    if ( !a4 )
    {
      if ( (unsigned __int64)a1 < v8 )
      {
        do
        {
          CharExpansion = GetCharExpansion((unsigned __int16)*v6);
          if ( CharExpansion )
          {
            ++v4;
            if ( *(_WORD *)(CharExpansion + 4) )
              ++v4;
          }
          ++v6;
        }
        while ( (unsigned __int64)v6 < v8 );
      }
      return v4;
    }
    if ( (unsigned __int64)a1 >= v8 )
      return (unsigned int)(v5 - a3);
    while ( 1 )
    {
      v12 = (_WORD *)GetCharExpansion((unsigned __int16)*v6);
      if ( !v12 )
        break;
      if ( (unsigned __int64)v5 >= v9 - 2 )
        goto LABEL_21;
      *v5 = *v12;
      v5[1] = v12[1];
      v5 += 2;
      v13 = v12[2];
      if ( v13 )
      {
        if ( (unsigned __int64)v5 >= v9 )
          goto LABEL_21;
        *v5 = v13;
LABEL_18:
        ++v5;
      }
      if ( (unsigned __int64)++v6 >= v8 )
        return (unsigned int)(v5 - a3);
    }
    if ( (unsigned __int64)v5 >= v9 )
    {
LABEL_21:
      v14 = 122;
      goto LABEL_23;
    }
    *v5 = *v6;
    goto LABEL_18;
  }
  v14 = 87;
LABEL_23:
  SetLastError_0(v14);
  return 0LL;
}
