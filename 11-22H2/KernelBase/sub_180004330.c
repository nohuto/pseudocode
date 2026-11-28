/*
 * XREFs of sub_180004330 @ 0x180004330
 * Callers:
 *     sub_180004218 @ 0x180004218 (sub_180004218.c)
 *     sub_1801463E4 @ 0x1801463E4 (sub_1801463E4.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180004330(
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
  int v24; // r11d
  __int64 v25; // rax
  __int16 v26; // r8
  char *v27; // rcx
  char *v28; // rdx
  _DWORD *v30; // rcx
  int v31; // r10d
  _DWORD *v32; // rcx
  __int64 v33; // r11
  int v34; // edx
  char *v35; // rdx
  __int16 v36; // ax
  __int16 *j; // rax
  char *v38; // rdx
  __int16 v39; // ax
  __int64 k; // rcx
  __int16 *m; // rax
  char *v42; // rdx
  __int16 *v43; // rcx
  __int16 v44; // dx
  __int16 v45; // ax
  __int16 *v46; // rcx
  __int64 v47; // r10
  __int16 v48; // dx
  unsigned __int64 v49; // rdi
  __int16 *v50; // rdx
  __int16 v51; // ax
  __int16 *v52; // rdi
  unsigned __int64 v53; // rdx
  unsigned __int64 n; // rcx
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
LABEL_42:
      RtlSetLastWin32Error(0x57u);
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
        goto LABEL_42;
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
      v30 = &v56[v22];
      while ( v21 > *v30 )
      {
        v21 -= *v30;
        ++v18;
        --v30;
        if ( !--v22 )
          goto LABEL_16;
      }
      if ( v21 == *v30 )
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
      RtlSetLastWin32Error(0x57u);
    *a7 = v19 + 19;
    return 0LL;
  }
  v23 = *a4;
  *a6 = 0;
  if ( v8 == v14 )
  {
    v24 = 1;
    *a6 = 1;
    if ( a3[1] )
      *v23++ = 48;
  }
  else if ( v18 )
  {
    v31 = v16 != 0 ? v16 - 1 : 0;
    if ( v31 )
    {
      v32 = &v56[v31];
      do
      {
        if ( (int)v17 <= *v32 )
          break;
        LODWORD(v17) = v17 - *v32--;
        --v31;
      }
      while ( v31 );
    }
    v33 = (int)v56[v31];
    if ( (_DWORD)v33 )
      v34 = (int)v17 % (int)v33;
    else
      v34 = v17;
    v35 = &v8[2 * v34];
    if ( v35 == v8 )
      v35 = &v8[2 * v33];
    if ( v8 < v35 )
    {
      LODWORD(v17) = -1 - ((unsigned __int64)(v35 - v8 - 1) >> 1) + v17;
      do
      {
        v36 = *(_WORD *)v8;
        v8 += 2;
        *v23++ = v36;
      }
      while ( v8 < v35 );
    }
    while ( (_DWORD)v17 )
    {
      for ( j = (__int16 *)*((_QWORD *)a3 + 3); *j; ++j )
        *v23++ = *j;
      v38 = &v8[2 * v33];
      if ( v8 < v38 )
      {
        LODWORD(v17) = -1 - ((unsigned __int64)(2 * v33 - 1) >> 1) + v17;
        do
        {
          v39 = *(_WORD *)v8;
          v8 += 2;
          *v23++ = v39;
        }
        while ( v8 < v38 );
      }
    }
    v24 = 1;
    if ( v8 < v14 )
    {
      for ( k = v31 + 1; k < v16; ++k )
      {
        for ( m = (__int16 *)*((_QWORD *)a3 + 3); *m; ++m )
          *v23++ = *m;
        v42 = &v8[2 * v56[k]];
        while ( v8 < v42 )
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
    v24 = 1;
  }
  v25 = *a3;
  if ( (_DWORD)v25 )
  {
    v43 = (__int16 *)*((_QWORD *)a3 + 2);
    v44 = *v43;
    if ( *v43 )
    {
      do
      {
        *v23 = v44;
        v44 = *++v43;
        ++v23;
      }
      while ( *v43 );
      v25 = *a3;
    }
  }
  v26 = *(_WORD *)v8;
  if ( *(_WORD *)v8 )
    v26 = *((_WORD *)v8 + 1);
  v27 = v8 + 2;
  if ( !*(_WORD *)v8 )
    v27 = v8;
  v28 = &v27[2 * v25];
  if ( v26 )
  {
    do
    {
      if ( v27 >= v28 )
        break;
      if ( *(_WORD *)v27 != 48 )
        *a6 = 0;
      v45 = *(_WORD *)v27;
      v27 += 2;
      *v23++ = v45;
    }
    while ( *(_WORD *)v27 );
  }
  if ( *a4 == v23 )
    *v23++ = 48;
  if ( *(_WORD *)v27 )
  {
    if ( *(_WORD *)v28 > 0x34u )
    {
      *a6 = 0;
      v46 = v23 - 1;
      v47 = -2LL;
      while ( v46 >= *a4 )
      {
        v48 = *v46;
        if ( (unsigned __int16)(*v46 - 48) <= 9u )
        {
          if ( v48 != 57 )
          {
            *v46 = v48 + 1;
            break;
          }
          *v46 = 48;
        }
        --v46;
      }
      if ( v46 < *a4 )
      {
        if ( !v55 )
        {
          v49 = *((_QWORD *)a3 + 3);
          v50 = (__int16 *)(v49 + 2 * ((int)sub_1800367DC(v49) - 1LL));
          if ( (unsigned __int64)v50 >= v49 )
          {
            do
            {
              *a4 = (__int16 *)((char *)*a4 + v47);
              v51 = *v50--;
              **a4 = v51;
            }
            while ( (unsigned __int64)v50 >= *((_QWORD *)a3 + 3) );
          }
        }
        *a4 = (__int16 *)((char *)*a4 + v47);
        **a4 = 49;
      }
    }
  }
  else if ( v27 < v28 )
  {
    v52 = v23;
    v53 = ((unsigned __int64)(v28 - v27 - 1) >> 1) + 1;
    for ( n = v53; n; --n )
      *v52++ = 48;
    v23 += v53;
  }
  *v23 = 0;
  return v24 + (unsigned int)(v23 - *a4);
}
