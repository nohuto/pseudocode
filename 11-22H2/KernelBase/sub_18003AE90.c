/*
 * XREFs of sub_18003AE90 @ 0x18003AE90
 * Callers:
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall sub_18003AE90(_QWORD *a1, _WORD *a2, unsigned __int64 a3, unsigned __int8 *a4, int a5, __int16 a6)
{
  __int64 v6; // r11
  __int64 v7; // rbp
  __int64 v9; // r10
  __int16 v11; // cx
  unsigned __int64 v12; // r11
  int j; // r8d
  __int64 v14; // rax
  int i; // r11d
  unsigned int v17; // ecx
  __int64 v18; // r9
  __int16 v19; // cx
  __int64 v20; // rdi
  int v21; // r8d
  __int64 v22; // rax
  __int64 v23; // rax
  __int16 v24; // cx
  int v25; // ecx
  unsigned int v26; // edi
  __int64 v27; // r8
  __int64 v28; // rax
  __int16 v29; // cx
  __int16 v30; // cx
  __int64 v31; // rax

  v6 = a1[2];
  LODWORD(v7) = 0;
  v9 = a1[7];
  v11 = *(_WORD *)(v6 + 2);
  if ( !a5 )
  {
    if ( v11 == 1 )
      return (unsigned int)((__int64)(a3 - (_QWORD)a2) >> 1);
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v7;
    if ( (a6 & 0x400) == 0 )
    {
      do
      {
        v23 = (unsigned __int16)*a2++;
        LODWORD(v7) = (*(_BYTE *)(v9 + 2 * v23 + 1) != 0) + 1 + v7;
      }
      while ( (unsigned __int64)a2 < a3 );
      return (unsigned int)v7;
    }
    while ( 1 )
    {
      v18 = (unsigned __int16)*a2;
      v19 = *(_WORD *)(v9 + 2 * v18);
      if ( HIBYTE(v19) )
        break;
      v21 = 1;
      if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v19) != (_WORD)v18 )
        goto LABEL_26;
LABEL_27:
      LODWORD(v7) = v21 + v7;
      if ( (unsigned __int64)++a2 >= a3 )
        return (unsigned int)v7;
    }
    v20 = a1[6];
    v21 = 2;
    if ( !v20 )
      goto LABEL_27;
    v22 = *(unsigned __int16 *)(v20 + 2LL * HIBYTE(v19));
    if ( !(_WORD)v22 || *(_WORD *)(v20 + 2 * (v22 + (unsigned __int8)v19)) == (_WORD)v18 )
      goto LABEL_27;
LABEL_26:
    v21 = (HIBYTE(*(_WORD *)(v6 + 4)) != 0) + 1;
    goto LABEL_27;
  }
  v12 = (unsigned __int64)&a4[a5];
  if ( v11 != 1 )
  {
    if ( (unsigned __int64)a2 < a3 )
    {
      if ( (a6 & 0x400) == 0 )
      {
        while ( (unsigned __int64)a4 < v12 )
        {
          v30 = *(_WORD *)(v9 + 2LL * (unsigned __int16)*a2);
          if ( HIBYTE(v30) )
          {
            if ( (unsigned __int64)(a4 + 1) >= v12 )
            {
              v31 = 0LL;
            }
            else
            {
              *a4 = HIBYTE(v30);
              a4[1] = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*a2);
              v31 = 2LL;
            }
            if ( !(_DWORD)v31 )
              goto LABEL_8;
          }
          else
          {
            *a4 = v30;
            v31 = 1LL;
          }
          ++a2;
          LODWORD(v7) = v31 + v7;
          a4 += v31;
          if ( (unsigned __int64)a2 >= a3 )
            return (unsigned int)v7;
        }
        goto LABEL_17;
      }
      do
      {
        if ( (unsigned __int64)a4 >= v12 )
          goto LABEL_17;
        v24 = *(_WORD *)(v9 + 2LL * (unsigned __int16)*a2);
        if ( HIBYTE(v24) )
        {
          if ( (unsigned __int64)(a4 + 1) >= v12 )
          {
            v25 = 0;
          }
          else
          {
            *a4 = HIBYTE(v24);
            a4[1] = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*a2);
            v25 = 2;
          }
          v26 = v25;
          if ( v25 != 2 )
            goto LABEL_47;
          v27 = a1[6];
          if ( !v27 )
            goto LABEL_50;
          v28 = *(unsigned __int16 *)(v27 + 2LL * *a4);
          if ( !(_WORD)v28 || *(_WORD *)(v27 + 2 * (v28 + a4[1])) == *a2 )
            goto LABEL_50;
        }
        else
        {
          *a4 = v24;
          v26 = 1;
          if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v24) == *a2 )
            goto LABEL_50;
        }
        v29 = *(_WORD *)(a1[2] + 4LL);
        if ( HIBYTE(v29) )
        {
          if ( (unsigned __int64)(a4 + 1) >= v12 )
            goto LABEL_8;
          *a4 = HIBYTE(v29);
          v26 = 2;
          a4[1] = v29;
LABEL_47:
          if ( !v26 )
            goto LABEL_8;
          goto LABEL_50;
        }
        *a4 = v29;
        v26 = 1;
LABEL_50:
        ++a2;
        a4 += v26;
        LODWORD(v7) = v26 + v7;
      }
      while ( (unsigned __int64)a2 < a3 );
    }
    return (unsigned int)v7;
  }
  v7 = (int)((__int64)(a3 - (_QWORD)a2) >> 1);
  if ( a5 < v7 )
    LODWORD(v7) = a5;
  if ( (a6 & 0x400) != 0 )
  {
    for ( i = v7; i > 0; --i )
    {
      v17 = *(unsigned __int8 *)((unsigned __int16)*a2 + v9);
      *a4 = v17;
      if ( *(_WORD *)(a1[3] + 2LL * v17) != *a2 )
        *a4 = *(_BYTE *)(a1[2] + 4LL);
      ++a2;
      ++a4;
    }
  }
  else
  {
    for ( j = v7; j > 0; *(a4 - 1) = *(_BYTE *)(v14 + v9) )
    {
      v14 = (unsigned __int16)*a2;
      ++a4;
      ++a2;
      --j;
    }
  }
LABEL_8:
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v7;
LABEL_17:
  RtlSetLastWin32Error(0x7Au);
  return 0LL;
}
