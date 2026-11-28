/*
 * XREFs of GetNumberString @ 0x18007EBA8
 * Callers:
 *     DoFormatNumber @ 0x18007EA90 (DoFormatNumber.c)
 *     DoFormatCurrency @ 0x18010BE74 (DoFormatCurrency.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18004A5C8 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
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
  int v9; // r11d
  char *v12; // rax
  __int16 i; // cx
  char *v14; // rbp
  signed int v15; // ecx
  int v16; // r15d
  __int64 v17; // r8
  int v18; // r10d
  int v19; // ebx
  __int64 v20; // r9
  int v21; // r9d
  int v22; // edx
  __int16 *v23; // r9
  int v24; // r10d
  __int64 v25; // r11
  int v26; // edx
  char *v27; // rdx
  __int16 v28; // ax
  int v29; // r11d
  __int64 v30; // rax
  __int16 v31; // r8
  char *v32; // rcx
  char *v33; // rdx
  __int16 v35; // ax
  __int16 *v36; // rcx
  __int16 v37; // dx
  char *v38; // rdx
  __int16 v39; // ax
  __int16 *j; // rax
  _DWORD *v41; // rcx
  _DWORD *v42; // rcx
  __int64 k; // rcx
  __int16 *m; // rax
  char *v45; // rdx
  __int16 *n; // rcx
  __int16 v47; // dx
  __int16 *v48; // r10
  __int16 *v49; // rdi
  __int16 *v50; // rdx
  __int16 v51; // ax
  __int16 *v52; // rdi
  unsigned __int64 v53; // rdx
  unsigned __int64 ii; // rcx
  int v55; // [rsp+20h] [rbp-68h]
  _DWORD v56[6]; // [rsp+28h] [rbp-60h] BYREF

  v8 = a2;
  v9 = 1;
  v55 = 1;
  *a7 = 0;
  v12 = a2;
  for ( i = *(_WORD *)a2; i && i != 46; i = *(_WORD *)v12 )
  {
    if ( (unsigned __int16)(i - 48) > 9u )
    {
LABEL_70:
      SetLastError_0(0x57u);
      return 0LL;
    }
    v12 += 2;
  }
  v14 = v12;
  if ( *(_WORD *)v12 )
  {
    while ( 1 )
    {
      v12 += 2;
      if ( !*(_WORD *)v12 )
        break;
      if ( (unsigned __int16)(*(_WORD *)v12 - 48) > 9u )
        goto LABEL_70;
    }
  }
  while ( v8 < v14 && *(_WORD *)v8 == 48 )
    v8 += 2;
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
      v56[v20++] = v15 % 10;
      v15 /= 10;
    }
    while ( v15 );
    v21 = v17;
    v22 = v16 != 0 ? v16 - 1 : 0;
    if ( v22 )
    {
      v41 = &v56[v22];
      while ( v21 > *v41 )
      {
        v21 -= *v41;
        ++v18;
        --v41;
        if ( !--v22 )
          goto LABEL_16;
      }
      if ( v21 == *v41 )
        v9 = 0;
      v55 = v9;
    }
    if ( !v22 )
    {
LABEL_16:
      if ( v56[0] )
      {
        if ( v21 > v56[0] )
          v18 += (v21 - 1) / v56[0];
        v55 = v21 % v56[0];
      }
    }
    v19 = v17 + 4 * v18;
  }
  if ( v19 > a5 - 19 )
  {
    if ( a8 )
      SetLastError_0(0x57u);
    *a7 = v19 + 19;
    return 0LL;
  }
  v23 = *a4;
  *a6 = 0;
  if ( v8 == v14 )
  {
    v29 = 1;
    *a6 = 1;
    if ( a3[1] )
      *v23++ = 48;
  }
  else if ( v18 )
  {
    v24 = v16 != 0 ? v16 - 1 : 0;
    if ( v24 )
    {
      v42 = &v56[v24];
      do
      {
        if ( (int)v17 <= *v42 )
          break;
        LODWORD(v17) = v17 - *v42--;
        --v24;
      }
      while ( v24 );
    }
    v25 = (int)v56[v24];
    if ( (_DWORD)v25 )
      v26 = (int)v17 % (int)v25;
    else
      v26 = v17;
    v27 = &v8[2 * v26];
    if ( v27 == v8 )
      v27 = &v8[2 * v25];
    if ( v8 < v27 )
    {
      LODWORD(v17) = -1 - ((unsigned __int64)(v27 - v8 - 1) >> 1) + v17;
      do
      {
        v28 = *(_WORD *)v8;
        v8 += 2;
        *v23++ = v28;
      }
      while ( v8 < v27 );
    }
    while ( (_DWORD)v17 )
    {
      for ( j = (__int16 *)*((_QWORD *)a3 + 3); *j; ++j )
        *v23++ = *j;
      v38 = &v8[2 * v25];
      if ( v8 < v38 )
      {
        LODWORD(v17) = -1 - ((unsigned __int64)(2 * v25 - 1) >> 1) + v17;
        do
        {
          v39 = *(_WORD *)v8;
          v8 += 2;
          *v23++ = v39;
        }
        while ( v8 < v38 );
      }
    }
    v29 = 1;
    if ( v8 < v14 )
    {
      for ( k = v24 + 1; k < v16; ++k )
      {
        for ( m = (__int16 *)*((_QWORD *)a3 + 3); *m; ++m )
          *v23++ = *m;
        v45 = &v8[2 * v56[k]];
        while ( v8 < v45 )
        {
          *v23++ = *(_WORD *)v8;
          v8 += 2;
        }
      }
    }
  }
  else
  {
    while ( v8 < v14 )
    {
      *v23++ = *(_WORD *)v8;
      v8 += 2;
    }
    v29 = 1;
  }
  v30 = *a3;
  if ( (_DWORD)v30 )
  {
    v36 = (__int16 *)*((_QWORD *)a3 + 2);
    v37 = *v36;
    if ( *v36 )
    {
      do
      {
        *v23 = v37;
        v37 = *++v36;
        ++v23;
      }
      while ( *v36 );
      v30 = *a3;
    }
  }
  v31 = *(_WORD *)v8;
  if ( *(_WORD *)v8 )
    v31 = *((_WORD *)v8 + 1);
  v32 = v8 + 2;
  if ( !*(_WORD *)v8 )
    v32 = v8;
  v33 = &v32[2 * v30];
  if ( v31 )
  {
    do
    {
      if ( v32 >= v33 )
        break;
      v35 = *(_WORD *)v32;
      if ( *(_WORD *)v32 != 48 )
      {
        *a6 = 0;
        v35 = *(_WORD *)v32;
      }
      *v23 = v35;
      v32 += 2;
      ++v23;
    }
    while ( *(_WORD *)v32 );
  }
  if ( *a4 == v23 )
    *v23++ = 48;
  if ( *(_WORD *)v32 )
  {
    if ( *(_WORD *)v33 > 0x34u )
    {
      *a6 = 0;
      for ( n = v23 - 1; ; --n )
      {
        v48 = *a4;
        if ( n < *a4 )
          break;
        v47 = *n;
        if ( (unsigned __int16)(*n - 48) <= 9u )
        {
          if ( v47 != 57 )
          {
            *n = v47 + 1;
            v48 = *a4;
            break;
          }
          *n = 48;
        }
      }
      if ( n < v48 )
      {
        if ( !v55 )
        {
          v49 = (__int16 *)*((_QWORD *)a3 + 3);
          v50 = &v49[(int)NlsStrLenW(v49) - 1];
          if ( v50 >= v49 )
          {
            do
            {
              --*a4;
              v51 = *v50--;
              **a4 = v51;
            }
            while ( (unsigned __int64)v50 >= *((_QWORD *)a3 + 3) );
            v48 = *a4;
          }
        }
        *a4 = v48 - 1;
        *(v48 - 1) = 49;
      }
    }
  }
  else if ( v32 < v33 )
  {
    v52 = v23;
    v53 = ((unsigned __int64)(v33 - v32 - 1) >> 1) + 1;
    for ( ii = v53; ii; --ii )
      *v52++ = 48;
    v23 += v53;
  }
  *v23 = 0;
  return v29 + (unsigned int)(v23 - *a4);
}
