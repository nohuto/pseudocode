/*
 * XREFs of inflate_table @ 0x1800E7E0C
 * Callers:
 *     inflate @ 0x1800E5E80 (inflate.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180179078 (__report_rangecheckfailure.c)
 */

__int64 __fastcall inflate_table(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        __int64 *a4,
        unsigned int *a5,
        char *a6)
{
  unsigned int *v7; // rdx
  __int64 *v8; // r14
  __int64 v9; // r11
  int v10; // ebx
  unsigned int v11; // r8d
  unsigned int i; // r10d
  __int64 v13; // rsi
  unsigned __int16 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  unsigned int v17; // r10d
  unsigned int v18; // ecx
  unsigned int v19; // r9d
  _WORD *v20; // rax
  unsigned int v21; // r15d
  int v22; // edx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // r8d
  unsigned __int16 *v26; // rdx
  char *v27; // rdx
  char *v28; // rdi
  int v29; // ebx
  unsigned int v30; // r11d
  unsigned int v31; // r8d
  unsigned int v32; // r12d
  int v34; // ecx
  __int64 v35; // rcx
  int v36; // edi
  __int64 v37; // rdx
  unsigned int v38; // r13d
  unsigned int j; // edx
  __int64 v41; // r15
  char v42; // di
  int v43; // edx
  unsigned int v44; // r11d
  int v45; // edx
  unsigned int v46; // r13d
  __int64 v47; // rdx
  __int16 v48; // ax
  __int64 v49; // r13
  unsigned int k; // edx
  int v51; // [rsp+20h] [rbp-99h]
  int v52; // [rsp+24h] [rbp-95h]
  unsigned int v53; // [rsp+28h] [rbp-91h]
  int v54; // [rsp+2Ch] [rbp-8Dh]
  int v55; // [rsp+30h] [rbp-89h]
  int v56; // [rsp+34h] [rbp-85h]
  int v57; // [rsp+38h] [rbp-81h]
  int v58; // [rsp+3Ch] [rbp-7Dh]
  char *v59; // [rsp+40h] [rbp-79h]
  char *v60; // [rsp+48h] [rbp-71h]
  __int64 v61; // [rsp+50h] [rbp-69h]
  unsigned int v62; // [rsp+58h] [rbp-61h]
  _WORD v66[16]; // [rsp+82h] [rbp-37h] BYREF
  _WORD v67[15]; // [rsp+A2h] [rbp-17h]

  v7 = a5;
  v8 = a4;
  v9 = a3;
  v10 = a1;
  v11 = 1;
  v57 = a1;
  for ( i = 0; i <= 0xF; ++i )
  {
    if ( 2 * (unsigned __int64)i >= 0x20 )
      _report_rangecheckfailure(a1, a5, 1LL);
    v66[i - 1] = 0;
  }
  v13 = 2LL;
  if ( (_DWORD)v9 )
  {
    v14 = a2;
    v15 = v9;
    do
    {
      v16 = *v14++;
      ++v66[v16 - 1];
      --v15;
    }
    while ( v15 );
    v7 = a5;
  }
  v17 = 15;
  v56 = -1;
  do
  {
    if ( v66[v17 - 1] )
      break;
    --v17;
  }
  while ( v17 );
  v18 = v17;
  if ( *v7 <= v17 )
    v18 = *v7;
  if ( !v17 )
  {
    do
    {
      *(_DWORD *)*a4 = 320;
      *a4 += 4LL;
      --v13;
    }
    while ( v13 );
    *v7 = 1;
    return 0LL;
  }
  v19 = 1;
  if ( v17 > 1 )
  {
    v20 = v66;
    do
    {
      if ( *v20 )
        break;
      ++v19;
      ++v20;
    }
    while ( v19 < v17 );
  }
  v21 = v19;
  v22 = 1;
  if ( v18 >= v19 )
    v21 = v18;
  v53 = v21;
  while ( v11 <= 0xF )
  {
    v22 = 2 * v22 - (unsigned __int16)v66[v11 - 1];
    if ( v22 < 0 )
      return 0xFFFFFFFFLL;
    ++v11;
  }
  if ( v22 && (!v10 || v17 != 1) )
    return 0xFFFFFFFFLL;
  v23 = 14LL;
  v67[0] = 0;
  v24 = 0LL;
  do
  {
    v67[v24 + 1] = v67[v24] + v66[v24];
    ++v24;
    --v23;
  }
  while ( v23 );
  v25 = 0;
  if ( (_DWORD)v9 )
  {
    v26 = a2;
    do
    {
      if ( *v26 )
        *(_WORD *)&a6[2 * (unsigned __int16)v66[*v26 + 15]++] = v25;
      ++v25;
      ++v26;
    }
    while ( v25 < (unsigned int)v9 );
  }
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v27 = (char *)&unk_180359970 - 514;
      v28 = (char *)&unk_180359930 - 514;
      v29 = 256;
      v60 = (char *)&unk_180359930 - 514;
    }
    else
    {
      v28 = (char *)&unk_180359AA0;
      v29 = -1;
      v60 = (char *)&unk_180359AA0;
      v27 = (char *)&unk_180359A60;
    }
  }
  else
  {
    v28 = a6;
    v60 = a6;
    v27 = a6;
    v29 = 19;
  }
  v61 = *v8;
  v30 = 1 << v21;
  v31 = 0;
  v59 = v27;
  v52 = 0;
  v32 = 0;
  v55 = 1 << v21;
  v54 = 1 << v21;
  v58 = (1 << v21) - 1;
  if ( v57 == 1 && v30 >= 0x354 || v57 == 2 && v30 >= 0x250 )
    return 1LL;
  v34 = 0;
  while ( 1 )
  {
    BYTE1(v51) = v19 - v32;
    v35 = *(unsigned __int16 *)&a6[2 * v34];
    if ( (int)v35 >= v29 )
    {
      if ( (int)v35 <= v29 )
      {
        LOBYTE(v51) = 96;
        v48 = 0;
      }
      else
      {
        LOBYTE(v51) = v28[2 * v35];
        v48 = *(_WORD *)&v27[2 * v35];
      }
      HIWORD(v51) = v48;
    }
    else
    {
      HIWORD(v51) = v35;
      LOBYTE(v51) = 0;
    }
    v62 = v30;
    v36 = 1 << (v19 - v32);
    LODWORD(v37) = v30 + (v31 >> v32);
    do
    {
      v37 = (unsigned int)(v37 - v36);
      *(_DWORD *)(v61 + 4 * v37) = v51;
      v30 -= v36;
    }
    while ( v30 );
    v38 = v54;
    for ( j = 1 << (v19 - 1); (j & v31) != 0; j >>= 1 )
      ;
    if ( j )
      v31 = j + ((j - 1) & v31);
    else
      v31 = 0;
    v34 = ++v52;
    if ( v66[v19 - 1]-- != 1 )
      goto LABEL_54;
    if ( v19 == v17 )
      break;
    v19 = a2[*(unsigned __int16 *)&a6[2 * v34]];
    v34 = v52;
LABEL_54:
    v30 = v55;
    v27 = v59;
    v28 = v60;
    if ( v19 > v21 )
    {
      v41 = v31 & v58;
      if ( (_DWORD)v41 == v56 )
      {
        v21 = v53;
      }
      else
      {
        if ( !v32 )
          v32 = v53;
        v42 = v19 - v32;
        v61 += 4LL * v62;
        v43 = 1 << (v19 - v32);
        if ( v19 < v17 )
        {
          v44 = v19;
          do
          {
            v45 = v43 - (unsigned __int16)v66[v44 - 1];
            if ( v45 <= 0 )
              break;
            ++v42;
            ++v44;
            v43 = 2 * v45;
          }
          while ( v44 < v17 );
          v8 = a4;
          v38 = v54;
        }
        v30 = 1 << v42;
        v46 = (1 << v42) + v38;
        v55 = 1 << v42;
        v54 = v46;
        if ( v46 >= 0x354 && v57 == 1 || v57 == 2 && v46 >= 0x250 )
          return 1LL;
        v47 = (unsigned int)v41;
        v56 = v31 & v58;
        *(_BYTE *)(*v8 + 4 * v41) = v42;
        v21 = v53;
        v28 = v60;
        *(_BYTE *)(*v8 + 4 * v47 + 1) = v53;
        *(_WORD *)(*v8 + 4 * v47 + 2) = (v61 - *v8) >> 2;
        v27 = v59;
        v34 = v52;
      }
    }
  }
  LOBYTE(v51) = 64;
  HIWORD(v51) = 0;
  if ( v31 )
  {
    v49 = v61;
    do
    {
      if ( v32 && (v31 & v58) != v56 )
      {
        v49 = *v8;
        LOBYTE(v19) = v21;
        BYTE1(v51) = v21;
        v32 = 0;
      }
      *(_DWORD *)(v49 + 4 * ((unsigned __int64)v31 >> v32)) = v51;
      for ( k = 1 << (v19 - 1); (k & v31) != 0; k >>= 1 )
        ;
      if ( !k )
        break;
      v31 = k + ((k - 1) & v31);
    }
    while ( v31 );
    v38 = v54;
  }
  *v8 += 4LL * v38;
  *a5 = v21;
  return 0LL;
}
