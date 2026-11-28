/*
 * XREFs of GetNumberString @ 0x1800C49A0
 * Callers:
 *     DoFormatCurrency @ 0x1800C3910 (DoFormatCurrency.c)
 *     DoFormatNumber @ 0x1800C4148 (DoFormatNumber.c)
 *     GetNumberFormatWorker @ 0x1800C4390 (GetNumberFormatWorker.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18005DED0 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetNumberString(
        __int64 a1,
        char *a2,
        unsigned int *a3,
        __int16 **a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7,
        int a8)
{
  char *v8; // rdi
  char *v11; // rcx
  int v12; // r13d
  __int16 v13; // ax
  char *v14; // r10
  signed int v15; // ecx
  int v16; // r15d
  __int64 v17; // r9
  int v18; // ebp
  int v19; // ebx
  __int64 v20; // r8
  int v21; // ecx
  int v22; // r8d
  int *v23; // rdx
  __int16 *v24; // r8
  __int16 v25; // cx
  char *v26; // rdx
  __int16 v28; // ax
  __int16 v29; // ax
  __int16 v30; // ax
  __int16 *v31; // rax
  __int16 n; // cx
  int v33; // ebp
  __int64 v34; // rbx
  __int64 v35; // rax
  char *v36; // rdx
  bool v37; // cf
  __int16 v38; // ax
  __int64 v39; // rbx
  __int16 *v40; // rax
  __int16 i; // cx
  char *v42; // rdx
  __int16 v43; // ax
  __int64 j; // rdx
  __int16 *v45; // rax
  __int16 k; // cx
  char *m; // rcx
  __int16 v48; // ax
  __int16 *ii; // rcx
  __int16 v50; // dx
  int v51; // eax
  __int64 v52; // r11
  unsigned __int64 v53; // rdx
  __int16 *v54; // rdi
  _DWORD *v55; // rcx
  __int64 v56; // rdx
  __int16 *v57; // rdi
  unsigned __int64 v58; // rdx
  unsigned __int64 jj; // rcx
  int v60; // eax
  __int16 v61; // ax
  _DWORD v62[6]; // [rsp+20h] [rbp-58h] BYREF

  v8 = a2;
  v11 = a2;
  *a7 = 0;
  v12 = 1;
  while ( 1 )
  {
    v13 = *(_WORD *)v11;
    if ( !*(_WORD *)v11 || v13 == 46 )
      break;
    if ( (unsigned __int16)(v13 - 48) > 9u )
    {
LABEL_37:
      SetLastError_0(0x57u);
      return 0LL;
    }
    v11 += 2;
  }
  v14 = v11;
  if ( v13 )
  {
    while ( 1 )
    {
      v28 = *((_WORD *)v11 + 1);
      v11 += 2;
      if ( !v28 )
        break;
      if ( (unsigned __int16)(v28 - 48) > 9u )
        goto LABEL_37;
    }
  }
  if ( a2 < v14 )
  {
    do
    {
      if ( *(_WORD *)v8 != 48 )
        break;
      v8 += 2;
    }
    while ( v8 < v14 );
  }
  v15 = a3[2];
  v16 = 0;
  v17 = (v14 - v8) >> 1;
  v18 = 0;
  v19 = v17;
  if ( v15 && (_DWORD)v17 )
  {
    v20 = 0LL;
    do
    {
      if ( v20 >= 5 )
        break;
      ++v16;
      v62[v20++] = v15 % 10;
      v15 /= 10;
    }
    while ( v15 );
    v21 = v16 - 1;
    if ( !v16 )
      v21 = 0;
    v22 = v17;
    v23 = &v62[v21];
    while ( v21 )
    {
      v60 = *v23;
      if ( v22 <= *v23 )
      {
        v12 = v22 != v60;
        goto LABEL_21;
      }
      v22 -= v60;
      ++v18;
      --v21;
      --v23;
    }
    if ( v62[0] )
    {
      if ( v22 > v62[0] )
        v18 += (v22 - 1) / v62[0];
      v12 = v22 % v62[0];
    }
LABEL_21:
    v19 = v17 + 4 * v18;
  }
  if ( v19 > a5 - 19 )
  {
    if ( a8 )
      SetLastError_0(0x57u);
    *a7 = v19 + 19;
    return 0LL;
  }
  else
  {
    v24 = *a4;
    *a6 = 0;
    if ( v8 == v14 )
    {
      *a6 = 1;
      if ( a3[1] )
        *v24++ = 48;
    }
    else if ( v18 )
    {
      if ( v16 )
      {
        v33 = v16 - 1;
        if ( v16 != 1 )
        {
          v55 = &v62[v33];
          do
          {
            if ( (int)v17 <= *v55 )
              break;
            LODWORD(v17) = v17 - *v55--;
            --v33;
          }
          while ( v33 );
        }
      }
      else
      {
        v33 = 0;
      }
      v34 = (int)v62[v33];
      if ( (_DWORD)v34 )
        v35 = (int)v17 % (int)v34;
      else
        v35 = (int)v17;
      v36 = &v8[2 * v35];
      v37 = v8 < v36;
      if ( v8 == v36 )
      {
        v36 = &v8[2 * v34];
        v37 = v8 < v36;
      }
      if ( v37 )
      {
        LODWORD(v17) = -1 - ((unsigned __int64)(v36 - v8 - 1) >> 1) + v17;
        do
        {
          v38 = *(_WORD *)v8;
          v8 += 2;
          *v24++ = v38;
        }
        while ( v8 < v36 );
      }
      if ( (_DWORD)v17 )
      {
        v39 = 2 * v34;
        do
        {
          v40 = (__int16 *)*((_QWORD *)a3 + 3);
          for ( i = *v40; *v40; ++v24 )
          {
            *v24 = i;
            i = *++v40;
          }
          v42 = &v8[v39];
          if ( v8 < &v8[v39] )
          {
            LODWORD(v17) = -1 - ((unsigned __int64)(v39 - 1) >> 1) + v17;
            do
            {
              v43 = *(_WORD *)v8;
              v8 += 2;
              *v24++ = v43;
            }
            while ( v8 < v42 );
          }
        }
        while ( (_DWORD)v17 );
      }
      if ( v8 < v14 )
      {
        for ( j = v33 + 1; j < v16; ++j )
        {
          v45 = (__int16 *)*((_QWORD *)a3 + 3);
          for ( k = *v45; *v45; ++v24 )
          {
            *v24 = k;
            k = *++v45;
          }
          for ( m = &v8[2 * v62[j]]; v8 < m; ++v24 )
          {
            v48 = *(_WORD *)v8;
            v8 += 2;
            *v24 = v48;
          }
        }
      }
    }
    else
    {
      for ( ; v8 < v14; ++v24 )
      {
        v29 = *(_WORD *)v8;
        v8 += 2;
        *v24 = v29;
      }
    }
    if ( *a3 )
    {
      v31 = (__int16 *)*((_QWORD *)a3 + 2);
      for ( n = *v31; *v31; ++v24 )
      {
        *v24 = n;
        n = *++v31;
      }
    }
    v25 = *(_WORD *)v8;
    if ( *(_WORD *)v8 )
    {
      v25 = *((_WORD *)v8 + 1);
      v8 += 2;
    }
    v26 = &v8[2 * *a3];
    if ( v25 )
    {
      do
      {
        if ( v8 >= v26 )
          break;
        if ( *(_WORD *)v8 != 48 )
          *a6 = 0;
        v30 = *(_WORD *)v8;
        v8 += 2;
        *v24++ = v30;
      }
      while ( *(_WORD *)v8 );
    }
    if ( *a4 == v24 )
      *v24++ = 48;
    if ( *(_WORD *)v8 )
    {
      if ( *(_WORD *)v26 > 0x34u )
      {
        *a6 = 0;
        for ( ii = v24 - 1; ii >= *a4; --ii )
        {
          v50 = *ii;
          if ( (unsigned __int16)(*ii - 48) <= 9u )
          {
            if ( v50 != 57 )
            {
              *ii = v50 + 1;
              if ( ii >= *a4 )
                goto LABEL_34;
              break;
            }
            *ii = 48;
          }
        }
        if ( !v12 )
        {
          v51 = NlsStrLenW(*((_WORD **)a3 + 3));
          v54 = (__int16 *)(v53 + 2 * (v51 - 1LL));
          if ( (unsigned __int64)v54 >= v53 )
          {
            do
            {
              --*a4;
              v61 = *v54--;
              **a4 = v61;
            }
            while ( (unsigned __int64)v54 >= *(_QWORD *)(v52 + 24) );
          }
        }
        *--*a4 = 49;
      }
    }
    else if ( v8 < v26 )
    {
      v56 = v26 - v8 - 1;
      v57 = v24;
      v58 = (v56 & 0xFFFFFFFFFFFFFFFEuLL) + 2;
      for ( jj = v58 >> 1; jj; --jj )
        *v57++ = 48;
      v24 = (__int16 *)((char *)v24 + v58);
    }
LABEL_34:
    *v24 = 0;
    return (unsigned int)(v24 - *a4) + 1;
  }
}
