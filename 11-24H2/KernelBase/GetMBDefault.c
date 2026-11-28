/*
 * XREFs of GetMBDefault @ 0x180043070
 * Callers:
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

__int64 __fastcall GetMBDefault(
        _QWORD *a1,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        unsigned __int8 *a4,
        int a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8)
{
  __int64 v8; // rdi
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int16 v13; // bx
  unsigned __int64 v14; // r10
  int v15; // r8d
  unsigned __int8 v16; // cl
  __int64 v17; // rax
  __int16 v18; // r10
  __int16 v20; // cx
  unsigned int v21; // r8d
  __int64 v22; // rax
  int v23; // ecx
  __int16 v24; // bx
  unsigned int v25; // eax
  __int16 v26; // cx
  unsigned int v27; // ebx
  __int64 v28; // rax
  int v29; // ecx
  __int16 v30; // r8
  unsigned int v31; // eax
  __int64 v32; // r9
  int v33; // ecx
  __int64 v34; // r8
  __int64 v35; // rax
  __int16 v36; // cx
  __int64 v37; // r10
  unsigned __int16 v38; // cx
  __int16 v39; // ax
  int v40; // ecx
  __int64 v41; // r9
  __int16 v42; // r8
  int v43; // eax
  __int64 v44; // r10
  __int16 v45; // bx
  __int64 v46; // rcx
  __int16 v47; // ax
  unsigned __int8 v48; // cl
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // r10
  unsigned __int16 v52; // cx
  __int16 v53; // r8
  int v54; // r9d
  __int64 v55; // rax
  __int16 v56; // cx
  int v57; // eax
  __int64 v58; // rbx
  __int64 v59; // rax

  v8 = a1[7];
  v10 = a1[2];
  LODWORD(v11) = 0;
  v13 = *(_WORD *)(v10 + 2);
  if ( a5 )
  {
    v14 = (unsigned __int64)&a4[a5];
    if ( v13 == 1 )
    {
      v11 = (int)((__int64)(a3 - (_QWORD)a2) >> 1);
      if ( a5 < v11 )
        LODWORD(v11) = a5;
      v15 = v11;
      if ( (a8 & 0x400) != 0 )
      {
        if ( (int)v11 > 0 )
        {
          do
          {
            v44 = *(unsigned __int8 *)(*a2 + v8);
            *a4 = v44;
            v45 = *a2;
            if ( *(_WORD *)(a1[3] + 2 * v44) != *a2 )
            {
              v48 = *(_BYTE *)(a1[2] + 4LL);
              *a4 = v48;
              LOBYTE(v44) = v48;
              v45 = *a2;
            }
            v46 = a1[2];
            v47 = *(_WORD *)(v46 + 4);
            if ( (_BYTE)v44 == (_BYTE)v47 && v45 != *(_WORD *)(v46 + 8) )
            {
              *a7 = 1;
              if ( v47 != a6 )
                *a4 = a6;
            }
            ++a2;
            ++a4;
            --v15;
          }
          while ( v15 > 0 );
        }
      }
      else if ( (int)v11 > 0 )
      {
        do
        {
          v16 = *(_BYTE *)(*a2 + v8);
          *a4 = v16;
          v17 = a1[2];
          v18 = *(_WORD *)(v17 + 4);
          if ( v16 == (_BYTE)v18 && *a2 != *(_WORD *)(v17 + 8) )
          {
            *a7 = 1;
            if ( v18 != a6 )
              *a4 = a6;
          }
          ++a2;
          ++a4;
          --v15;
        }
        while ( v15 > 0 );
      }
LABEL_9:
      if ( (unsigned __int64)a2 < a3 )
        goto LABEL_10;
      return (unsigned int)v11;
    }
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v11;
    if ( (a8 & 0x400) == 0 )
    {
      while ( (unsigned __int64)a4 < v14 )
      {
        v20 = *(_WORD *)(v8 + 2LL * *a2);
        if ( HIBYTE(v20) )
        {
          if ( (unsigned __int64)(a4 + 1) >= v14 )
          {
            v21 = 0;
          }
          else
          {
            *a4 = HIBYTE(v20);
            a4[1] = *(_BYTE *)(v8 + 2LL * *a2);
            v21 = 2;
          }
        }
        else
        {
          *a4 = v20;
          v21 = 1;
        }
        v22 = a1[2];
        v23 = 0;
        v24 = *(_WORD *)(v22 + 4);
        if ( *a4 == (_BYTE)v24 && *a2 != *(_WORD *)(v22 + 8) )
        {
          *a7 = 1;
          if ( v24 != a6 )
          {
            if ( HIBYTE(a6) )
            {
              if ( (unsigned __int64)(a4 + 1) < v14 )
              {
                a4[1] = a6;
                v23 = 2;
                *a4 = HIBYTE(a6);
              }
              else
              {
                v23 = 0;
              }
              if ( !v23 )
                v23 = -1;
            }
            else
            {
              *a4 = a6;
              v23 = 1;
            }
          }
        }
        if ( !v21 || v23 == -1 )
          goto LABEL_9;
        v25 = v21;
        if ( v23 )
          v25 = v23;
        ++a2;
        LODWORD(v11) = v25 + v11;
        a4 += v21;
        if ( (unsigned __int64)a2 >= a3 )
          return (unsigned int)v11;
      }
LABEL_10:
      SetLastError_0(0x7Au);
      return 0LL;
    }
    while ( 1 )
    {
      if ( (unsigned __int64)a4 >= v14 )
        goto LABEL_10;
      v26 = *(_WORD *)(v8 + 2LL * *a2);
      if ( !HIBYTE(v26) )
        break;
      if ( (unsigned __int64)(a4 + 1) >= v14 )
      {
        v33 = 0;
      }
      else
      {
        *a4 = HIBYTE(v26);
        a4[1] = *(_BYTE *)(v8 + 2LL * *a2);
        v33 = 2;
      }
      v27 = v33;
      if ( v33 == 2 )
      {
        v34 = a1[6];
        if ( v34 )
        {
          v35 = *(unsigned __int16 *)(v34 + 2LL * *a4);
          if ( (_WORD)v35 )
          {
            if ( *(_WORD *)(v34 + 2 * (v35 + a4[1])) != *a2 )
              goto LABEL_45;
          }
        }
      }
LABEL_26:
      v28 = a1[2];
      v29 = 0;
      v30 = *(_WORD *)(v28 + 4);
      if ( *a4 == (_BYTE)v30 && *a2 != *(_WORD *)(v28 + 8) )
      {
        *a7 = 1;
        if ( v30 != a6 )
        {
          if ( HIBYTE(a6) )
          {
            if ( (unsigned __int64)(a4 + 1) >= v14 )
            {
              v29 = 0;
            }
            else
            {
              a4[1] = a6;
              v29 = 2;
              *a4 = HIBYTE(a6);
            }
            if ( !v29 )
              v29 = -1;
          }
          else
          {
            *a4 = a6;
            v29 = 1;
          }
        }
      }
      if ( !v27 || v29 == -1 )
        goto LABEL_9;
      v31 = v27;
      if ( v29 )
        v31 = v29;
      ++a2;
      LODWORD(v11) = v31 + v11;
      a4 += v27;
      if ( (unsigned __int64)a2 >= a3 )
        return (unsigned int)v11;
    }
    *a4 = v26;
    v27 = 1;
    if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v26) == *a2 )
      goto LABEL_26;
LABEL_45:
    v36 = *(_WORD *)(a1[2] + 4LL);
    if ( HIBYTE(v36) )
    {
      if ( (unsigned __int64)(a4 + 1) >= v14 )
      {
        v27 = 0;
      }
      else
      {
        *a4 = HIBYTE(v36);
        v27 = 2;
        a4[1] = v36;
      }
    }
    else
    {
      *a4 = v36;
      v27 = 1;
    }
    goto LABEL_26;
  }
  if ( v13 == 1 )
  {
    v11 = (__int64)(a3 - (_QWORD)a2) >> 1;
    if ( (unsigned __int64)a2 < a3 )
    {
      if ( (a8 & 0x400) != 0 )
      {
        do
        {
          v49 = *a2;
          v50 = *(unsigned __int8 *)(v49 + v8);
          if ( *(_WORD *)(a1[3] + 2 * v50) != (_WORD)v49 )
          {
            v10 = a1[2];
            LOBYTE(v50) = *(_BYTE *)(v10 + 4);
          }
          if ( (_BYTE)v50 == *(_BYTE *)(v10 + 4) && (_WORD)v49 != *(_WORD *)(v10 + 8) )
          {
            *a7 = 1;
            v10 = a1[2];
          }
          ++a2;
        }
        while ( (unsigned __int64)a2 < a3 );
      }
      else
      {
        do
        {
          v32 = *a2;
          if ( *(_BYTE *)(v32 + v8) == *(_BYTE *)(v10 + 4) && (_WORD)v32 != *(_WORD *)(v10 + 8) )
          {
            *a7 = 1;
            v10 = a1[2];
          }
          ++a2;
        }
        while ( (unsigned __int64)a2 < a3 );
      }
    }
    return (unsigned int)v11;
  }
  if ( (unsigned __int64)a2 < a3 )
  {
    if ( (a8 & 0x400) == 0 )
    {
      do
      {
        v37 = *a2;
        v38 = *(_WORD *)(v8 + 2 * v37);
        v39 = HIBYTE(v38);
        if ( HIBYTE(v38) )
        {
          v40 = 2;
        }
        else
        {
          LOBYTE(v39) = *(_WORD *)(v8 + 2 * v37);
          v40 = 1;
        }
        v41 = a1[2];
        v42 = *(_WORD *)(v41 + 4);
        if ( (_BYTE)v39 != (_BYTE)v42 || (_WORD)v37 == *(_WORD *)(v41 + 8) || (*a7 = 1, v42 == a6) )
        {
          v43 = v40;
        }
        else if ( HIBYTE(a6) )
        {
          v43 = 2;
        }
        else
        {
          v43 = 1;
        }
        LODWORD(v11) = v43 + v11;
        ++a2;
      }
      while ( (unsigned __int64)a2 < a3 );
      return (unsigned int)v11;
    }
    do
    {
      v51 = *a2;
      v52 = *(_WORD *)(v8 + 2 * v51);
      v53 = HIBYTE(v52);
      if ( HIBYTE(v52) )
      {
        v58 = a1[6];
        v54 = 2;
        if ( !v58 )
          goto LABEL_87;
        v59 = *(unsigned __int16 *)(v58 + 2LL * HIBYTE(v52));
        if ( !(_WORD)v59 || *(_WORD *)(v58 + 2 * (v59 + (unsigned __int8)v52)) == (_WORD)v51 )
          goto LABEL_87;
      }
      else
      {
        v54 = 1;
        LOBYTE(v53) = *(_WORD *)(v8 + 2 * v51);
        if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v52) == (_WORD)v51 )
          goto LABEL_87;
      }
      v55 = a1[2];
      v53 = HIBYTE(*(_WORD *)(v55 + 4));
      if ( (_BYTE)v53 )
      {
        v54 = 2;
LABEL_87:
        v55 = a1[2];
        v56 = *(_WORD *)(v55 + 4);
        if ( (_BYTE)v53 != (_BYTE)v56 )
          goto LABEL_88;
        goto LABEL_96;
      }
      v56 = *(_WORD *)(v55 + 4);
      v54 = 1;
LABEL_96:
      if ( (_WORD)v51 != *(_WORD *)(v55 + 8) )
      {
        *a7 = 1;
        if ( v56 != a6 )
        {
          if ( HIBYTE(a6) )
            v57 = 2;
          else
            v57 = 1;
          goto LABEL_89;
        }
      }
LABEL_88:
      v57 = v54;
LABEL_89:
      LODWORD(v11) = v57 + v11;
      ++a2;
    }
    while ( (unsigned __int64)a2 < a3 );
  }
  return (unsigned int)v11;
}
