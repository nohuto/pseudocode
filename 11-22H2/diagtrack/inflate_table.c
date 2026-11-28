/*
 * XREFs of inflate_table @ 0x1800DA634
 * Callers:
 *     inflate @ 0x1800D72D4 (inflate.c)
 * Callees:
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180168878 (__report_rangecheckfailure.c)
 */

__int64 __fastcall inflate_table(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        _DWORD **a4,
        unsigned int *a5,
        char *a6)
{
  unsigned int v6; // r15d
  unsigned int *v8; // rdx
  int v9; // r12d
  __int64 v10; // r11
  unsigned int v11; // r10d
  unsigned int v12; // r8d
  __int64 v13; // r14
  unsigned __int16 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  unsigned int v17; // r10d
  unsigned int v18; // ecx
  unsigned int v19; // r9d
  _WORD *v20; // rax
  unsigned int v21; // r13d
  int v22; // edx
  __int64 v23; // rdx
  __int64 v24; // rcx
  _QWORD *v25; // rsi
  unsigned int v26; // r8d
  unsigned __int16 *v27; // rdx
  char *v28; // rdx
  char *v29; // r11
  int v30; // edi
  unsigned int v31; // ebx
  unsigned int v32; // r8d
  int v34; // ecx
  __int64 v35; // rcx
  int v36; // r12d
  int v37; // edx
  __int64 v38; // r11
  unsigned int v39; // ebx
  unsigned int i; // edx
  __int64 v42; // r12
  char v43; // cl
  _DWORD *v44; // r11
  int v45; // edx
  unsigned int v46; // r11d
  char v47; // si
  int v48; // edx
  unsigned int v49; // ebx
  _DWORD *v50; // rax
  __int16 v51; // ax
  _DWORD *v52; // rbx
  unsigned int j; // edx
  int v54; // [rsp+20h] [rbp-89h]
  char v55; // [rsp+24h] [rbp-85h]
  int v56; // [rsp+28h] [rbp-81h]
  int v57; // [rsp+2Ch] [rbp-7Dh]
  int v58; // [rsp+30h] [rbp-79h]
  int v59; // [rsp+34h] [rbp-75h]
  char *v60; // [rsp+38h] [rbp-71h]
  char *v61; // [rsp+40h] [rbp-69h]
  _DWORD *v62; // [rsp+48h] [rbp-61h]
  unsigned int v63; // [rsp+50h] [rbp-59h]
  int v64; // [rsp+54h] [rbp-55h]
  _WORD v68[16]; // [rsp+7Ah] [rbp-2Fh] BYREF
  _WORD v69[15]; // [rsp+9Ah] [rbp-Fh]

  v6 = 0;
  v8 = a5;
  v9 = a1;
  v10 = a3;
  v11 = 0;
  v12 = 1;
  v64 = a1;
  while ( v11 <= 0xF )
  {
    if ( 2 * (unsigned __int64)v11 >= 0x20 )
      _report_rangecheckfailure(a1, a5, 1LL);
    v68[v11++ - 1] = 0;
  }
  v13 = 2LL;
  if ( (_DWORD)v10 )
  {
    v14 = a2;
    v15 = v10;
    do
    {
      v16 = *v14++;
      ++v68[v16 - 1];
      --v15;
    }
    while ( v15 );
    v8 = a5;
  }
  v17 = 15;
  v58 = -1;
  do
  {
    if ( v68[v17 - 1] )
      break;
    --v17;
  }
  while ( v17 );
  v18 = v17;
  if ( *v8 <= v17 )
    v18 = *v8;
  if ( !v17 )
  {
    do
    {
      *(*a4)++ = 320;
      --v13;
    }
    while ( v13 );
    *v8 = 1;
    return 0LL;
  }
  v19 = 1;
  if ( v17 > 1 )
  {
    v20 = v68;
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
  while ( v12 <= 0xF )
  {
    v22 = 2 * v22 - (unsigned __int16)v68[v12 - 1];
    if ( v22 < 0 )
      return 0xFFFFFFFFLL;
    ++v12;
  }
  if ( v22 && (!v9 || v17 != 1) )
    return 0xFFFFFFFFLL;
  v23 = 14LL;
  v69[0] = 0;
  v24 = 0LL;
  do
  {
    v69[v24 + 1] = v69[v24] + v68[v24];
    ++v24;
    --v23;
  }
  while ( v23 );
  v25 = a4;
  v26 = 0;
  if ( (_DWORD)v10 )
  {
    v27 = a2;
    do
    {
      if ( *v27 )
        *(_WORD *)&a6[2 * (unsigned __int16)v68[*v27 + 15]++] = v26;
      ++v26;
      ++v27;
    }
    while ( v26 < (unsigned int)v10 );
  }
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v28 = (char *)&unk_180398D28 - 514;
      v29 = (char *)&unk_180398CE8 - 514;
      v60 = (char *)&unk_180398D28 - 514;
      v61 = (char *)&unk_180398CE8 - 514;
      v30 = 256;
    }
    else
    {
      v28 = (char *)&unk_180398D70;
      v30 = -1;
      v29 = (char *)&unk_180398DB0;
      v60 = (char *)&unk_180398D70;
      v61 = (char *)&unk_180398DB0;
    }
  }
  else
  {
    v29 = a6;
    v61 = a6;
    v28 = a6;
    v60 = a6;
    v30 = 19;
  }
  v62 = *a4;
  v31 = 1 << v21;
  v32 = 0;
  v56 = 0;
  v55 = v21;
  v57 = 1 << v21;
  v59 = (1 << v21) - 1;
  if ( v9 == 1 && v31 >= 0x354 || v9 == 2 && v31 >= 0x250 )
    return 1LL;
  v34 = 0;
  while ( 1 )
  {
    BYTE1(v54) = v19 - v6;
    v35 = *(unsigned __int16 *)&a6[2 * v34];
    if ( (int)v35 >= v30 )
    {
      if ( (int)v35 <= v30 )
      {
        LOBYTE(v54) = 96;
        v51 = 0;
      }
      else
      {
        LOBYTE(v54) = v29[2 * v35];
        v51 = *(_WORD *)&v28[2 * v35];
      }
      HIWORD(v54) = v51;
    }
    else
    {
      HIWORD(v54) = v35;
      LOBYTE(v54) = 0;
    }
    v36 = 1 << (v19 - v6);
    v37 = 1 << v55;
    LODWORD(v38) = (1 << v55) + (v32 >> v6);
    v63 = 1 << v55;
    do
    {
      v38 = (unsigned int)(v38 - v36);
      v62[v38] = v54;
      v37 -= v36;
    }
    while ( v37 );
    v39 = v57;
    for ( i = 1 << (v19 - 1); (i & v32) != 0; i >>= 1 )
      ;
    if ( i )
      v32 = i + ((i - 1) & v32);
    else
      v32 = 0;
    v34 = ++v56;
    if ( v68[v19 - 1]-- != 1 )
      goto LABEL_52;
    if ( v19 == v17 )
      break;
    v19 = a2[*(unsigned __int16 *)&a6[2 * v34]];
    v34 = v56;
LABEL_52:
    v28 = v60;
    v29 = v61;
    if ( v19 > v21 )
    {
      v42 = v32 & v59;
      if ( (_DWORD)v42 != v58 )
      {
        if ( !v6 )
          v6 = v21;
        v43 = v19 - v6;
        v55 = v19 - v6;
        v44 = &v62[v63];
        v62 = v44;
        v45 = 1 << (v19 - v6);
        if ( v19 < v17 )
        {
          v46 = v19;
          v47 = v19 - v6;
          do
          {
            v48 = v45 - (unsigned __int16)v68[v46 - 1];
            if ( v48 <= 0 )
              break;
            ++v47;
            ++v46;
            v45 = 2 * v48;
          }
          while ( v46 < v17 );
          v39 = v57;
          v44 = v62;
          v55 = v47;
          v25 = a4;
          v43 = v55;
        }
        v49 = (1 << v43) + v39;
        v57 = v49;
        if ( v49 >= 0x354 && v64 == 1 || v64 == 2 && v49 >= 0x250 )
          return 1LL;
        v28 = v60;
        v58 = v32 & v59;
        *(_BYTE *)(*v25 + 4 * v42) = v43;
        *(_BYTE *)(*v25 + 4 * v42 + 1) = v21;
        v50 = v44;
        v29 = v61;
        *(_WORD *)(*v25 + 4 * v42 + 2) = ((__int64)v50 - *v25) >> 2;
        v34 = v56;
      }
    }
  }
  LOBYTE(v54) = 64;
  HIWORD(v54) = 0;
  if ( v32 )
  {
    v52 = v62;
    do
    {
      if ( v6 && (v32 & v59) != v58 )
      {
        v52 = (_DWORD *)*v25;
        LOBYTE(v19) = v21;
        BYTE1(v54) = v21;
        v6 = 0;
      }
      v52[(unsigned __int64)v32 >> v6] = v54;
      for ( j = 1 << (v19 - 1); (j & v32) != 0; j >>= 1 )
        ;
      if ( !j )
        break;
      v32 = j + ((j - 1) & v32);
    }
    while ( v32 );
    v39 = v57;
  }
  *v25 += 4LL * v39;
  *a5 = v21;
  return 0LL;
}
