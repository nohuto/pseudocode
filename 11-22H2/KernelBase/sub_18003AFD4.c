/*
 * XREFs of sub_18003AFD4 @ 0x18003AFD4
 * Callers:
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall sub_18003AFD4(
        _QWORD *a1,
        __int16 *a2,
        unsigned __int64 a3,
        unsigned __int8 *a4,
        int a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8)
{
  __int64 v8; // r10
  __int64 v9; // rdi
  __int64 v11; // r11
  __int16 v12; // bx
  unsigned __int64 v13; // r10
  int v14; // r10d
  unsigned __int8 v15; // cl
  __int64 v16; // rax
  __int16 v17; // bx
  __int64 v19; // r9
  __int64 v20; // rbx
  __int16 v21; // di
  __int64 v22; // rax
  __int16 v23; // cx
  unsigned __int8 v24; // cl
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rsi
  char v29; // cl
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // r10
  int v33; // edi
  bool v34; // zf
  __int64 v35; // rcx
  int v36; // eax
  __int16 v37; // bx
  __int64 v38; // r9
  char v39; // al
  char v40; // r10
  __int64 v41; // rdi
  bool v42; // cf
  int v43; // eax
  __int16 v44; // bx
  unsigned __int8 v45; // cl
  __int64 v46; // rax
  unsigned __int8 v47; // bl
  unsigned int v48; // edi
  __int64 v49; // r14
  __int64 v50; // rax
  char v51; // si
  unsigned __int16 v52; // cx
  __int16 v53; // ax
  __int64 v54; // rax
  int v55; // ecx
  __int16 v56; // si
  unsigned int v57; // eax
  __int64 v58; // rax
  __int64 v59; // rax
  int v60; // ecx
  unsigned __int8 v61; // bl
  int v62; // edi
  __int64 v63; // r15
  __int64 v64; // rax
  __int16 v65; // si
  __int64 v66; // [rsp+50h] [rbp+8h]

  v8 = a1[2];
  v9 = a1[7];
  v66 = v9;
  LODWORD(v11) = 0;
  v12 = *(_WORD *)(v8 + 2);
  if ( !a5 )
  {
    if ( v12 == 1 )
    {
      v11 = (__int64)(a3 - (_QWORD)a2) >> 1;
      if ( (unsigned __int64)a2 < a3 )
      {
        if ( (a8 & 0x400) != 0 )
        {
          do
          {
            v25 = (unsigned __int16)*a2;
            v26 = *(unsigned __int8 *)(v25 + v9);
            if ( *(_WORD *)(a1[3] + 2 * v26) != (_WORD)v25 )
            {
              v8 = a1[2];
              LOBYTE(v26) = *(_BYTE *)(v8 + 4);
            }
            if ( (_BYTE)v26 == *(_BYTE *)(v8 + 4) && (_WORD)v25 != *(_WORD *)(v8 + 8) )
            {
              *a7 = 1;
              v8 = a1[2];
            }
            ++a2;
          }
          while ( (unsigned __int64)a2 < a3 );
        }
        else
        {
          do
          {
            v19 = (unsigned __int16)*a2;
            if ( *(_BYTE *)(v19 + v9) == *(_BYTE *)(v8 + 4) && (_WORD)v19 != *(_WORD *)(v8 + 8) )
            {
              *a7 = 1;
              v8 = a1[2];
            }
            ++a2;
          }
          while ( (unsigned __int64)a2 < a3 );
        }
      }
      return (unsigned int)v11;
    }
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v11;
    if ( (a8 & 0x400) == 0 )
    {
      do
      {
        v38 = (unsigned __int16)*a2;
        v39 = *(_BYTE *)(v9 + 2 * v38 + 1);
        v40 = v39;
        if ( !v39 )
          v40 = *(_BYTE *)(v9 + 2 * v38);
        v41 = a1[2];
        v42 = v39 != 0;
        v43 = 0;
        v44 = *(_WORD *)(v41 + 4);
        if ( v40 == (_BYTE)v44 && (_WORD)v38 != *(_WORD *)(v41 + 8) )
        {
          *a7 = 1;
          if ( v44 != a6 )
            v43 = (HIBYTE(a6) != 0) + 1;
        }
        v9 = v66;
        if ( !v43 )
          v43 = v42 + 1;
        ++a2;
        LODWORD(v11) = v43 + v11;
      }
      while ( (unsigned __int64)a2 < a3 );
      return (unsigned int)v11;
    }
    LOBYTE(v27) = 0;
    while ( 1 )
    {
      v28 = (unsigned __int16)*a2;
      v29 = v27;
      v30 = *(unsigned __int8 *)(v9 + 2 * v28 + 1);
      v27 = *(unsigned __int8 *)(v9 + 2 * v28);
      if ( !(_BYTE)v30 )
        break;
      v31 = a1[6];
      LOBYTE(v32) = *(_BYTE *)(v9 + 2 * v28 + 1);
      v33 = 2;
      if ( v31 && *(_WORD *)(v31 + 2 * v30) )
      {
        v34 = *(_WORD *)(v31 + 2 * (v27 + *(unsigned __int16 *)(v31 + 2 * v30))) == (unsigned __int16)v28;
        goto LABEL_44;
      }
LABEL_48:
      v35 = a1[2];
      v36 = 0;
      v37 = *(_WORD *)(v35 + 4);
      if ( (_BYTE)v32 == (_BYTE)v37 && (_WORD)v28 != *(_WORD *)(v35 + 8) )
      {
        *a7 = 1;
        if ( v37 != a6 )
        {
          if ( HIBYTE(a6) )
          {
            LOBYTE(v27) = a6;
            v36 = 2;
          }
          else
          {
            v36 = 1;
          }
        }
      }
      if ( !v36 )
        v36 = v33;
      v9 = v66;
      LODWORD(v11) = v36 + v11;
      if ( (unsigned __int64)++a2 >= a3 )
        return (unsigned int)v11;
    }
    v32 = *(unsigned __int8 *)(v9 + 2 * v28);
    v33 = 1;
    LOBYTE(v27) = v29;
    v34 = *(_WORD *)(a1[3] + 2 * v32) == (unsigned __int16)v28;
LABEL_44:
    if ( !v34 )
    {
      if ( HIBYTE(*(_WORD *)(a1[2] + 4LL)) )
      {
        LOBYTE(v32) = HIBYTE(*(_WORD *)(a1[2] + 4LL));
        LOBYTE(v27) = *(_WORD *)(a1[2] + 4LL);
        v33 = 2;
      }
      else
      {
        LOBYTE(v32) = *(_WORD *)(a1[2] + 4LL);
        v33 = 1;
      }
    }
    goto LABEL_48;
  }
  v13 = (unsigned __int64)&a4[a5];
  if ( v12 != 1 )
  {
    if ( (unsigned __int64)a2 < a3 )
    {
      if ( (a8 & 0x400) == 0 )
      {
        while ( (unsigned __int64)a4 < v13 )
        {
          v59 = (unsigned __int16)*a2;
          v60 = 0;
          v61 = *(_BYTE *)(v9 + 2 * v59 + 1);
          if ( v61 )
          {
            if ( (unsigned __int64)(a4 + 1) >= v13 )
            {
              v61 = *a4;
              v62 = 0;
              v63 = 0LL;
            }
            else
            {
              *a4 = v61;
              a4[1] = *(_BYTE *)(v66 + 2LL * (unsigned __int16)*a2);
              v62 = 2;
              v63 = 2LL;
              v60 = 0;
            }
          }
          else
          {
            v61 = *(_BYTE *)(v9 + 2 * v59);
            v63 = 1LL;
            *a4 = v61;
            v62 = 1;
          }
          v64 = a1[2];
          v65 = *(_WORD *)(v64 + 4);
          if ( v61 == (_BYTE)v65 && *a2 != *(_WORD *)(v64 + 8) )
          {
            *a7 = 1;
            if ( v65 != a6 )
            {
              if ( HIBYTE(a6) )
              {
                if ( (unsigned __int64)(a4 + 1) >= v13 )
                {
                  v60 = 0;
                }
                else
                {
                  a4[1] = a6;
                  v60 = 2;
                  *a4 = HIBYTE(a6);
                }
                if ( !v60 )
                  v60 = -1;
              }
              else
              {
                *a4 = a6;
                v60 = 1;
              }
            }
          }
          if ( v62 && v60 != -1 )
          {
            if ( !v60 )
              v60 = v62;
            v9 = v66;
            LODWORD(v11) = v60 + v11;
            ++a2;
            a4 += v63;
            if ( (unsigned __int64)a2 < a3 )
              continue;
          }
          goto LABEL_9;
        }
        goto LABEL_128;
      }
      while ( 1 )
      {
        if ( (unsigned __int64)a4 >= v13 )
          goto LABEL_128;
        v46 = (unsigned __int16)*a2;
        v47 = *(_BYTE *)(v9 + 2 * v46 + 1);
        if ( !v47 )
          break;
        if ( (unsigned __int64)(a4 + 1) >= v13 )
        {
          v47 = *a4;
          v48 = 0;
        }
        else
        {
          *a4 = v47;
          a4[1] = *(_BYTE *)(v66 + 2LL * (unsigned __int16)*a2);
          v48 = 2;
        }
        if ( v48 == 2 )
        {
          v49 = a1[6];
          if ( v49 )
          {
            v50 = *(unsigned __int16 *)(v49 + 2LL * v47);
            v51 = v47;
            if ( (_WORD)v50 )
            {
              if ( *(_WORD *)(v49 + 2 * (v50 + a4[1])) != *a2 )
                goto LABEL_82;
            }
          }
        }
LABEL_85:
        v54 = a1[2];
        v55 = 0;
        v56 = *(_WORD *)(v54 + 4);
        if ( v47 == (_BYTE)v56 && *a2 != *(_WORD *)(v54 + 8) )
        {
          *a7 = 1;
          if ( v56 != a6 )
          {
            if ( HIBYTE(a6) )
            {
              if ( (unsigned __int64)(a4 + 1) >= v13 )
              {
                v55 = 0;
              }
              else
              {
                a4[1] = a6;
                v55 = 2;
                *a4 = HIBYTE(a6);
              }
              if ( !v55 )
                v55 = -1;
            }
            else
            {
              *a4 = a6;
              v55 = 1;
            }
          }
        }
        if ( !v48 || v55 == -1 )
          goto LABEL_9;
        v58 = v48;
        if ( !v55 )
          v55 = v48;
        v9 = v66;
        LODWORD(v11) = v55 + v11;
        ++a2;
        a4 += v58;
        if ( (unsigned __int64)a2 >= a3 )
          return (unsigned int)v11;
      }
      v57 = *(unsigned __int8 *)(v9 + 2 * v46);
      v48 = 1;
      *a4 = v57;
      v51 = v57;
      if ( *(_WORD *)(a1[3] + 2LL * v57) == *a2 )
      {
        v47 = v57;
        goto LABEL_85;
      }
LABEL_82:
      v52 = *(_WORD *)(a1[2] + 4LL);
      v53 = HIBYTE(v52);
      if ( HIBYTE(v52) )
      {
        if ( (unsigned __int64)(a4 + 1) >= v13 )
        {
          v48 = 0;
          LOBYTE(v53) = v51;
        }
        else
        {
          *a4 = HIBYTE(v52);
          v48 = 2;
          a4[1] = v52;
        }
        v47 = v53;
      }
      else
      {
        *a4 = v52;
        v48 = 1;
        v47 = v52;
      }
      goto LABEL_85;
    }
    return (unsigned int)v11;
  }
  v11 = (int)((__int64)(a3 - (_QWORD)a2) >> 1);
  if ( a5 < v11 )
    LODWORD(v11) = a5;
  v14 = v11;
  if ( (a8 & 0x400) != 0 )
  {
    if ( (int)v11 > 0 )
    {
      do
      {
        v20 = *(unsigned __int8 *)((unsigned __int16)*a2 + v9);
        *a4 = v20;
        v21 = *a2;
        if ( *(_WORD *)(a1[3] + 2 * v20) != *a2 )
        {
          v45 = *(_BYTE *)(a1[2] + 4LL);
          *a4 = v45;
          LOBYTE(v20) = v45;
          v21 = *a2;
        }
        v22 = a1[2];
        v23 = *(_WORD *)(v22 + 4);
        if ( (_BYTE)v20 == (_BYTE)v23 && v21 != *(_WORD *)(v22 + 8) )
        {
          *a7 = 1;
          if ( v23 != a6 )
            *a4 = a6;
        }
        v9 = v66;
        ++a2;
        ++a4;
        --v14;
      }
      while ( v14 > 0 );
    }
  }
  else if ( (int)v11 > 0 )
  {
    do
    {
      v15 = *(_BYTE *)((unsigned __int16)*a2 + v9);
      *a4 = v15;
      v16 = a1[2];
      v17 = *(_WORD *)(v16 + 4);
      if ( v15 == (_BYTE)v17 && *a2 != *(_WORD *)(v16 + 8) )
      {
        *a7 = 1;
        v24 = *a4;
        if ( v17 != a6 )
          v24 = a6;
        *a4 = v24;
      }
      ++a2;
      ++a4;
      --v14;
    }
    while ( v14 > 0 );
  }
LABEL_9:
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v11;
LABEL_128:
  RtlSetLastWin32Error(0x7Au);
  return 0LL;
}
