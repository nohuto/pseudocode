/*
 * XREFs of GetMBDefault @ 0x18005A52C
 * Callers:
 *     WideCharToMultiByte @ 0x180059CF0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 */

__int64 __fastcall GetMBDefault(
        _QWORD *a1,
        _WORD *a2,
        unsigned __int64 a3,
        char *a4,
        int a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8)
{
  __int64 v8; // rbp
  __int64 v9; // r13
  __int64 v11; // rdx
  __int64 v13; // rbx
  unsigned __int64 v14; // r11
  int i; // r11d
  unsigned int v16; // ecx
  __int64 v17; // rax
  __int16 v18; // cx
  int j; // edx
  char v21; // cl
  __int64 v22; // rax
  __int16 v23; // r11
  __int64 v24; // rcx
  __int64 v25; // rdx
  char v26; // cl
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rdi
  int v33; // r11d
  bool v34; // zf
  __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // eax
  __int16 v38; // di
  __int64 v39; // rdx
  char v40; // al
  char v41; // r9
  __int64 v42; // rdi
  bool v43; // cf
  int v44; // eax
  __int16 v45; // r11
  __int64 v46; // rax
  unsigned int v47; // ecx
  unsigned int v48; // edi
  __int64 v49; // rsi
  __int64 v50; // rdx
  bool v51; // zf
  unsigned int v52; // eax
  __int16 v53; // cx
  __int64 v54; // rax
  int v55; // ecx
  __int16 v56; // dx
  __int64 v57; // rax
  char v58; // cl
  int v59; // edi
  __int64 v60; // rax
  int v61; // ecx
  __int16 v62; // dx

  v8 = 0LL;
  v9 = a1[7];
  v11 = a1[2];
  LODWORD(v13) = 0;
  if ( !a5 )
  {
    if ( *(_WORD *)(v11 + 2) == 1 )
    {
      v13 = (__int64)(a3 - (_QWORD)a2) >> 1;
      if ( (unsigned __int64)a2 < a3 )
      {
        if ( (a8 & 0x400) != 0 )
        {
          do
          {
            v27 = (unsigned __int16)*a2;
            v28 = *(unsigned __int8 *)(v27 + v9);
            v29 = a1[2];
            if ( *(_WORD *)(a1[3] + 2 * v28) != (_WORD)v27 )
              LOBYTE(v28) = *(_BYTE *)(v29 + 4);
            if ( (_BYTE)v28 == *(_BYTE *)(v29 + 4) && (_WORD)v27 != *(_WORD *)(v29 + 8) )
              *a7 = 1;
            ++a2;
          }
          while ( (unsigned __int64)a2 < a3 );
        }
        else
        {
          do
          {
            v24 = a1[2];
            v25 = (unsigned __int16)*a2;
            if ( *(_BYTE *)(v25 + v9) == *(_BYTE *)(v24 + 4) && (_WORD)v25 != *(_WORD *)(v24 + 8) )
              *a7 = 1;
            ++a2;
          }
          while ( (unsigned __int64)a2 < a3 );
        }
      }
      return (unsigned int)v13;
    }
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v13;
    if ( (a8 & 0x400) == 0 )
    {
      do
      {
        v39 = (unsigned __int16)*a2;
        v40 = *(_BYTE *)(v9 + 2 * v39 + 1);
        v41 = v40;
        if ( !v40 )
          v41 = *(_BYTE *)(v9 + 2 * v39);
        v42 = a1[2];
        v43 = v40 != 0;
        v44 = 0;
        v45 = *(_WORD *)(v42 + 4);
        if ( v41 == (_BYTE)v45 && (_WORD)v39 != *(_WORD *)(v42 + 8) )
        {
          *a7 = 1;
          if ( v45 != a6 )
            v44 = (HIBYTE(a6) != 0) + 1;
        }
        if ( !v44 )
          v44 = v43 + 1;
        ++a2;
        LODWORD(v13) = v44 + v13;
      }
      while ( (unsigned __int64)a2 < a3 );
      return (unsigned int)v13;
    }
    while ( 1 )
    {
      v30 = (unsigned __int16)*a2;
      v31 = *(unsigned __int8 *)(v9 + 2 * v30 + 1);
      if ( !(_BYTE)v31 )
        break;
      v32 = a1[6];
      v33 = 2;
      if ( v32 && *(_WORD *)(v32 + 2 * v31) )
      {
        v34 = *(_WORD *)(v32
                       + 2
                       * (*(unsigned __int16 *)(v32 + 2 * v31) + (unsigned __int64)*(unsigned __int8 *)(v9 + 2 * v30))) == (unsigned __int16)v30;
        goto LABEL_43;
      }
LABEL_47:
      v36 = a1[2];
      v37 = 0;
      v38 = *(_WORD *)(v36 + 4);
      if ( (_BYTE)v31 == (_BYTE)v38 && (_WORD)v30 != *(_WORD *)(v36 + 8) )
      {
        *a7 = 1;
        if ( v38 != a6 )
          v37 = (HIBYTE(a6) != 0) + 1;
      }
      if ( !v37 )
        v37 = v33;
      ++a2;
      LODWORD(v13) = v37 + v13;
      if ( (unsigned __int64)a2 >= a3 )
        return (unsigned int)v13;
    }
    v31 = *(unsigned __int8 *)(v9 + 2 * v30);
    v33 = 1;
    v34 = *(_WORD *)(a1[3] + 2 * v31) == (unsigned __int16)v30;
LABEL_43:
    if ( !v34 )
    {
      v35 = a1[2];
      LOWORD(v31) = HIBYTE(*(_WORD *)(v35 + 4));
      if ( (_BYTE)v31 )
      {
        v33 = 2;
      }
      else
      {
        LOBYTE(v31) = *(_BYTE *)(v35 + 4);
        v33 = 1;
      }
    }
    goto LABEL_47;
  }
  v14 = (unsigned __int64)&a4[a5];
  if ( *(_WORD *)(v11 + 2) != 1 )
  {
    if ( (unsigned __int64)a2 < a3 )
    {
      if ( (a8 & 0x400) == 0 )
      {
        while ( (unsigned __int64)a4 < v14 )
        {
          v57 = (unsigned __int16)*a2;
          v58 = *(_BYTE *)(v9 + 2 * v57 + 1);
          if ( v58 )
          {
            if ( (unsigned __int64)(a4 + 1) >= v14 )
            {
              v59 = 0;
            }
            else
            {
              *a4 = v58;
              v59 = 2;
              a4[1] = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*a2);
              v8 = 2LL;
            }
          }
          else
          {
            v59 = 1;
            *a4 = *(_BYTE *)(v9 + 2 * v57);
            v8 = 1LL;
          }
          v60 = a1[2];
          v61 = 0;
          v62 = *(_WORD *)(v60 + 4);
          if ( *a4 == (_BYTE)v62 && *a2 != *(_WORD *)(v60 + 8) )
          {
            *a7 = 1;
            if ( v62 != a6 )
            {
              if ( HIBYTE(a6) )
              {
                if ( (unsigned __int64)(a4 + 1) >= v14 )
                {
                  v61 = -1;
                }
                else
                {
                  a4[1] = a6;
                  v61 = 2;
                  *a4 = HIBYTE(a6);
                }
              }
              else
              {
                *a4 = a6;
                v61 = 1;
              }
            }
          }
          if ( v59 && v61 != -1 )
          {
            if ( !v61 )
              v61 = v59;
            a4 += v8;
            LODWORD(v13) = v61 + v13;
            ++a2;
            v8 = 0LL;
            if ( (unsigned __int64)a2 < a3 )
              continue;
          }
          goto LABEL_11;
        }
        goto LABEL_117;
      }
      while ( 1 )
      {
        if ( (unsigned __int64)a4 >= v14 )
          goto LABEL_117;
        v46 = (unsigned __int16)*a2;
        v47 = *(unsigned __int8 *)(v9 + 2 * v46 + 1);
        if ( (_BYTE)v47 )
        {
          if ( (unsigned __int64)(a4 + 1) >= v14 )
            goto LABEL_76;
          *a4 = v47;
          v48 = 2;
          v49 = *(unsigned __int8 *)(v9 + 2LL * (unsigned __int16)*a2);
          a4[1] = v49;
          v50 = a1[6];
          if ( !v50 || !*(_WORD *)(v50 + 2LL * v47) )
            goto LABEL_83;
          v51 = *(_WORD *)(v50 + 2 * (v49 + *(unsigned __int16 *)(v50 + 2LL * v47))) == *a2;
        }
        else
        {
          v52 = *(unsigned __int8 *)(v9 + 2 * v46);
          v48 = 1;
          *a4 = v52;
          v51 = *(_WORD *)(a1[3] + 2LL * v52) == *a2;
        }
        if ( !v51 )
        {
          v53 = *(_WORD *)(a1[2] + 4LL);
          if ( HIBYTE(v53) )
          {
            if ( (unsigned __int64)(a4 + 1) >= v14 )
            {
LABEL_76:
              v48 = 0;
              goto LABEL_83;
            }
            *a4 = HIBYTE(v53);
            v48 = 2;
            a4[1] = v53;
          }
          else
          {
            *a4 = v53;
            v48 = 1;
          }
        }
LABEL_83:
        v54 = a1[2];
        v55 = 0;
        v56 = *(_WORD *)(v54 + 4);
        if ( *a4 == (_BYTE)v56 && *a2 != *(_WORD *)(v54 + 8) )
        {
          *a7 = 1;
          if ( v56 != a6 )
          {
            if ( HIBYTE(a6) )
            {
              if ( (unsigned __int64)(a4 + 1) >= v14 )
              {
                v55 = -1;
              }
              else
              {
                a4[1] = a6;
                v55 = 2;
                *a4 = HIBYTE(a6);
              }
            }
            else
            {
              *a4 = a6;
              v55 = 1;
            }
          }
        }
        if ( v48 && v55 != -1 )
        {
          if ( !v55 )
            v55 = v48;
          ++a2;
          LODWORD(v13) = v55 + v13;
          a4 += v48;
          if ( (unsigned __int64)a2 < a3 )
            continue;
        }
        goto LABEL_11;
      }
    }
    return (unsigned int)v13;
  }
  v13 = (int)((__int64)(a3 - (_QWORD)a2) >> 1);
  if ( a5 < v13 )
    LODWORD(v13) = a5;
  if ( (a8 & 0x400) != 0 )
  {
    for ( i = v13; i > 0; --i )
    {
      v16 = *(unsigned __int8 *)((unsigned __int16)*a2 + v9);
      *a4 = v16;
      if ( *(_WORD *)(a1[3] + 2LL * v16) != *a2 )
        *a4 = *(_BYTE *)(a1[2] + 4LL);
      v17 = a1[2];
      v18 = *(_WORD *)(v17 + 4);
      if ( *a4 == (_BYTE)v18 && *a2 != *(_WORD *)(v17 + 8) )
      {
        *a7 = 1;
        if ( v18 != a6 )
          *a4 = a6;
      }
      ++a2;
      ++a4;
    }
  }
  else
  {
    for ( j = v13; j > 0; --j )
    {
      v21 = *(_BYTE *)((unsigned __int16)*a2 + v9);
      *a4 = v21;
      v22 = a1[2];
      v23 = *(_WORD *)(v22 + 4);
      if ( v21 == (_BYTE)v23 && *a2 != *(_WORD *)(v22 + 8) )
      {
        *a7 = 1;
        v26 = *a4;
        if ( v23 != a6 )
          v26 = a6;
        *a4 = v26;
      }
      ++a2;
      ++a4;
    }
  }
LABEL_11:
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v13;
LABEL_117:
  SetLastError_0(0x7Au);
  return 0LL;
}
