/*
 * XREFs of GetMBNoDefault @ 0x18005A3A0
 * Callers:
 *     WideCharToMultiByte @ 0x180059CF0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 */

__int64 __fastcall GetMBNoDefault(_QWORD *a1, _WORD *a2, unsigned __int64 a3, _BYTE *a4, int a5, __int16 a6)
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
  __int16 v18; // cx
  __int64 v19; // rax
  __int64 v20; // rdi
  __int16 v21; // cx
  __int64 v22; // r9
  int v23; // r8d
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int16 v26; // r8
  __int16 v27; // cx
  unsigned int v28; // edi
  __int64 v29; // rsi
  __int64 v30; // r8
  __int64 v31; // rax
  __int16 v32; // cx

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
        v25 = (unsigned __int16)*a2++;
        LODWORD(v7) = (*(_BYTE *)(v9 + 2 * v25 + 1) != 0) + 1 + v7;
      }
      while ( (unsigned __int64)a2 < a3 );
      return (unsigned int)v7;
    }
    while ( 1 )
    {
      v20 = (unsigned __int16)*a2;
      v21 = *(_WORD *)(v9 + 2 * v20);
      if ( HIBYTE(v21) )
        break;
      v23 = 1;
      if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v21) != (_WORD)v20 )
        goto LABEL_33;
LABEL_34:
      LODWORD(v7) = v23 + v7;
      if ( (unsigned __int64)++a2 >= a3 )
        return (unsigned int)v7;
    }
    v22 = a1[6];
    v23 = 2;
    if ( !v22 )
      goto LABEL_34;
    v24 = *(unsigned __int16 *)(v22 + 2LL * HIBYTE(v21));
    if ( !(_WORD)v24 || *(_WORD *)(v22 + 2 * (v24 + (unsigned __int8)v21)) == (_WORD)v20 )
      goto LABEL_34;
LABEL_33:
    v23 = (HIBYTE(*(_WORD *)(v6 + 4)) != 0) + 1;
    goto LABEL_34;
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
          v18 = *(_WORD *)(v9 + 2LL * (unsigned __int16)*a2);
          if ( HIBYTE(v18) )
          {
            if ( (unsigned __int64)(a4 + 1) >= v12 )
              goto LABEL_8;
            *a4 = HIBYTE(v18);
            a4[1] = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*a2);
            v19 = 2LL;
          }
          else
          {
            *a4 = v18;
            v19 = 1LL;
          }
          ++a2;
          LODWORD(v7) = v19 + v7;
          a4 += v19;
          if ( (unsigned __int64)a2 >= a3 )
            return (unsigned int)v7;
        }
        goto LABEL_17;
      }
      do
      {
        if ( (unsigned __int64)a4 >= v12 )
          goto LABEL_17;
        v26 = *(_WORD *)(v9 + 2LL * (unsigned __int16)*a2);
        v27 = HIBYTE(v26);
        if ( HIBYTE(v26) )
        {
          if ( (unsigned __int64)(a4 + 1) >= v12 )
            goto LABEL_8;
          *a4 = HIBYTE(v26);
          v28 = 2;
          v29 = *(unsigned __int8 *)(v9 + 2LL * (unsigned __int16)*a2);
          a4[1] = v29;
          v30 = a1[6];
          if ( v30 )
          {
            v31 = *(unsigned __int16 *)(v30 + 2LL * (unsigned __int8)v27);
            if ( (_WORD)v31 )
            {
              if ( *(_WORD *)(v30 + 2 * (v31 + v29)) != *a2 )
              {
LABEL_46:
                v32 = *(_WORD *)(a1[2] + 4LL);
                if ( HIBYTE(v32) )
                {
                  if ( (unsigned __int64)(a4 + 1) >= v12 )
                    goto LABEL_8;
                  *a4 = HIBYTE(v32);
                  v28 = 2;
                  a4[1] = v32;
                }
                else
                {
                  *a4 = v32;
                  v28 = 1;
                }
              }
            }
          }
        }
        else
        {
          *a4 = v26;
          v28 = 1;
          if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v26) != *a2 )
            goto LABEL_46;
        }
        ++a2;
        a4 += v28;
        LODWORD(v7) = v28 + v7;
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
  SetLastError_0(0x7Au);
  return 0LL;
}
