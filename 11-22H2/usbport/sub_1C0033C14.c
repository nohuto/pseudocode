/*
 * XREFs of sub_1C0033C14 @ 0x1C0033C14
 * Callers:
 *     sub_1C0014D90 @ 0x1C0014D90 (sub_1C0014D90.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 */

char *__fastcall sub_1C0033C14(__int64 a1, unsigned __int16 a2, unsigned __int16 a3, unsigned __int16 a4)
{
  ULONG_PTR v4; // rbx
  char *v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  int *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 Pool2; // rax
  _WORD *v12; // rdx
  __int16 v13; // ax
  __int64 v14; // rax
  __int64 v15; // r15
  char *v16; // rax
  char *v17; // rdi
  char *v18; // rdx
  __int64 v19; // rsi
  char *v20; // r14
  char *v21; // rax
  char *v22; // rdx
  char *v23; // rdi
  unsigned int v24; // eax
  __int64 v25; // r15
  char *v26; // rax
  char *v27; // rdx
  __int16 v28; // ax
  unsigned int v29; // eax
  char *v30; // rax
  char *v31; // rax
  char *v32; // rdx
  __int64 v33; // rdx
  char *v34; // rdi
  char *v35; // rax
  char *v36; // rax
  int *v41; // [rsp+28h] [rbp-28h]
  _DWORD v42[4]; // [rsp+30h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  v6 = a2;
  v7 = 0LL;
  sub_1C00117B0(v4, *(_DWORD *)v4, 0x4F444648u);
  v8 = (int *)(v4 + 1320);
  v41 = (int *)(v4 + 1320);
  if ( *(_BYTE *)(v4 + 2096) )
    goto LABEL_64;
  v9 = *v8;
  v10 = 40;
  qmemcpy(v42, "0123456789ABCDEF", sizeof(v42));
  if ( (v9 & 0x10) != 0 )
  {
    Pool2 = ExAllocatePool2(256LL, 44LL, 1885500277LL);
    v12 = (_WORD *)Pool2;
    if ( Pool2 )
    {
      v5 = (char *)Pool2;
      v10 = 44;
      *(_OWORD *)Pool2 = xmmword_1C0044790;
      *(_OWORD *)(Pool2 + 16) = xmmword_1C00447A0;
      *(_QWORD *)(Pool2 + 32) = 0x6E006E00440049LL;
      *(_DWORD *)(Pool2 + 40) = 7209070;
      while ( *v12 != 110 )
        ++v12;
      *v12 = *((unsigned __int8 *)v42 + (v6 >> 12));
      v12[1] = *((unsigned __int8 *)v42 + ((v6 >> 8) & 0xF));
      v12[2] = *((unsigned __int8 *)v42 + ((unsigned __int8)v6 >> 4));
      v13 = *((unsigned __int8 *)v42 + (v6 & 0xF));
LABEL_12:
      v12[3] = v13;
      goto LABEL_14;
    }
  }
  else
  {
    v14 = ExAllocatePool2(256LL, 40LL, 1885500277LL);
    v12 = (_WORD *)v14;
    if ( v14 )
    {
      v5 = (char *)v14;
      *(_OWORD *)v14 = xmmword_1C00447C0;
      *(_OWORD *)(v14 + 16) = xmmword_1C00447D0;
      *(_QWORD *)(v14 + 32) = 0x6E006E006E006ELL;
      if ( *(_WORD *)v14 != 110 )
      {
        do
          ++v12;
        while ( *v12 != 110 );
      }
      *v12 = *((unsigned __int8 *)v42 + (v6 >> 12));
      v12[1] = *((unsigned __int8 *)v42 + ((v6 >> 8) & 0xF));
      v12[2] = *((unsigned __int8 *)v42 + ((unsigned __int8)v6 >> 4));
      v13 = *((unsigned __int8 *)v42 + (v6 & 0xF));
      goto LABEL_12;
    }
  }
  v10 = 0;
LABEL_14:
  qmemcpy(v42, "0123456789ABCDEF", sizeof(v42));
  v15 = v10 + 16;
  v16 = (char *)ExAllocatePool2(256LL, v15, 1885500277LL);
  v17 = v16;
  if ( v16 )
  {
    sub_1C001F740(v16, v5, v10);
    v18 = &v17[v10];
    *(_OWORD *)v18 = xmmword_1C00447F0;
    while ( *(_WORD *)v18 != 110 )
      v18 += 2;
    *(_WORD *)v18 = *((unsigned __int8 *)v42 + ((unsigned __int64)a3 >> 12));
    *((_WORD *)v18 + 1) = *((unsigned __int8 *)v42 + (HIBYTE(a3) & 0xF));
    *((_WORD *)v18 + 2) = *((unsigned __int8 *)v42 + ((unsigned __int8)a3 >> 4));
    *((_WORD *)v18 + 3) = *((unsigned __int8 *)v42 + (a3 & 0xF));
  }
  else
  {
    v15 = 0LL;
    v17 = 0LL;
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0x70627375u);
  qmemcpy(v42, "0123456789ABCDEF", sizeof(v42));
  if ( (unsigned int)v15 >= 0xFFFFFFF0 || (v19 = (unsigned int)(v15 + 18), (unsigned int)v19 < (int)v15 + 16) )
  {
    v20 = 0LL;
LABEL_31:
    v19 = 0LL;
    goto LABEL_32;
  }
  v20 = 0LL;
  if ( (_DWORD)v15 == -18 )
    goto LABEL_31;
  v21 = (char *)ExAllocatePool2(256LL, (unsigned int)v19, 1885500277LL);
  if ( !v21 )
    goto LABEL_31;
  v20 = v21;
  sub_1C001F740(v21, v17, (unsigned int)v15);
  v22 = &v20[v15];
  *(_OWORD *)&v20[v15] = xmmword_1C0044808;
  while ( *(_WORD *)v22 != 110 )
    v22 += 2;
  *(_WORD *)v22 = *((unsigned __int8 *)v42 + ((unsigned __int64)a4 >> 12));
  *((_WORD *)v22 + 1) = *((unsigned __int8 *)v42 + (HIBYTE(a4) & 0xF));
  *((_WORD *)v22 + 2) = *((unsigned __int8 *)v42 + ((unsigned __int8)a4 >> 4));
  *((_WORD *)v22 + 3) = *((unsigned __int8 *)v42 + (a4 & 0xF));
LABEL_32:
  if ( v17 )
    ExFreePoolWithTag(v17, 0x70627375u);
  v23 = 0LL;
  qmemcpy(v42, "0123456789ABCDEF", sizeof(v42));
  if ( (*v41 & 0x10) != 0 )
  {
    v24 = v19 + 44;
    if ( (unsigned int)v19 < 0xFFFFFFD4 )
    {
      v25 = v24;
      v26 = (char *)ExAllocatePool2(256LL, v24, 1885500277LL);
      if ( v26 )
      {
        v23 = v26;
        sub_1C001F740(v26, v20, (unsigned int)v19);
        v27 = &v23[v19];
        *(_OWORD *)v27 = xmmword_1C0044790;
        *((_OWORD *)v27 + 1) = xmmword_1C00447A0;
        *((_QWORD *)v27 + 4) = 0x6E006E00440049LL;
        *((_DWORD *)v27 + 10) = 7209070;
        while ( *(_WORD *)v27 != 110 )
          v27 += 2;
        *(_WORD *)v27 = *((unsigned __int8 *)v42 + ((unsigned __int64)a2 >> 12));
        *((_WORD *)v27 + 1) = *((unsigned __int8 *)v42 + (HIBYTE(a2) & 0xF));
        *((_WORD *)v27 + 2) = *((unsigned __int8 *)v42 + ((unsigned __int8)a2 >> 4));
        v28 = *((unsigned __int8 *)v42 + (a2 & 0xF));
LABEL_47:
        *((_WORD *)v27 + 3) = v28;
        goto LABEL_49;
      }
    }
  }
  else
  {
    v29 = v19 + 40;
    if ( (unsigned int)v19 < 0xFFFFFFD8 )
    {
      v25 = v29;
      v30 = (char *)ExAllocatePool2(256LL, v29, 1885500277LL);
      if ( v30 )
      {
        v23 = v30;
        sub_1C001F740(v30, v20, (unsigned int)v19);
        v27 = &v23[v19];
        *(_OWORD *)v27 = xmmword_1C00447C0;
        *((_OWORD *)v27 + 1) = xmmword_1C00447D0;
        *((_QWORD *)v27 + 4) = 0x6E006E006E006ELL;
        while ( *(_WORD *)v27 != 110 )
          v27 += 2;
        *(_WORD *)v27 = *((unsigned __int8 *)v42 + ((unsigned __int64)a2 >> 12));
        *((_WORD *)v27 + 1) = *((unsigned __int8 *)v42 + (HIBYTE(a2) & 0xF));
        *((_WORD *)v27 + 2) = *((unsigned __int8 *)v42 + ((unsigned __int8)a2 >> 4));
        v28 = *((unsigned __int8 *)v42 + (a2 & 0xF));
        goto LABEL_47;
      }
    }
  }
  v25 = 0LL;
LABEL_49:
  if ( v20 )
    ExFreePoolWithTag(v20, 0x70627375u);
  qmemcpy(v42, "0123456789ABCDEF", sizeof(v42));
  if ( (unsigned int)v25 >= 0xFFFFFFF0 || (v7 = (unsigned int)(v25 + 18), (unsigned int)v7 < (int)v25 + 16) )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = 0LL;
    if ( (_DWORD)v25 != -18 )
    {
      v31 = (char *)ExAllocatePool2(256LL, (unsigned int)v7, 1885500277LL);
      if ( v31 )
      {
        v5 = v31;
        sub_1C001F740(v31, v23, (unsigned int)v25);
        v32 = &v5[v25];
        *(_OWORD *)&v5[v25] = xmmword_1C00447F0;
        while ( *(_WORD *)v32 != 110 )
          v32 += 2;
        *(_WORD *)v32 = *((unsigned __int8 *)v42 + ((unsigned __int64)a3 >> 12));
        *((_WORD *)v32 + 1) = *((unsigned __int8 *)v42 + (HIBYTE(a3) & 0xF));
        *((_WORD *)v32 + 2) = *((unsigned __int8 *)v42 + ((unsigned __int8)a3 >> 4));
        *((_WORD *)v32 + 3) = *((unsigned __int8 *)v42 + (a3 & 0xF));
        goto LABEL_61;
      }
    }
  }
  v7 = 0LL;
LABEL_61:
  if ( v23 )
    ExFreePoolWithTag(v23, 0x70627375u);
  v8 = v41;
LABEL_64:
  if ( (*v8 & 0x10) != 0 )
  {
    if ( (unsigned int)v7 < 0xFFFFFFE4 )
    {
      v33 = (unsigned int)(v7 + 32);
      if ( (unsigned int)v33 >= (int)v7 + 28 )
      {
        v34 = 0LL;
        if ( (_DWORD)v7 != -32 )
        {
          v35 = (char *)ExAllocatePool2(256LL, v33, 1885500277LL);
          if ( v35 )
          {
            v34 = v35;
            sub_1C001F740(v35, v5, (unsigned int)v7);
            *(_OWORD *)&v34[v7] = xmmword_1C0044120;
            *(_QWORD *)&v34[v7 + 16] = 0x4200550048005FLL;
            *(_DWORD *)&v34[v7 + 24] = 3145778;
          }
        }
        goto LABEL_76;
      }
    }
LABEL_75:
    v34 = 0LL;
    goto LABEL_76;
  }
  if ( (unsigned int)v7 >= 0xFFFFFFE8 || (int)v7 + 28 < (unsigned int)(v7 + 24) )
    goto LABEL_75;
  v34 = 0LL;
  if ( (_DWORD)v7 != -28 )
  {
    v36 = (char *)ExAllocatePool2(256LL, (unsigned int)(v7 + 28), 1885500277LL);
    if ( v36 )
    {
      v34 = v36;
      sub_1C001F740(v36, v5, (unsigned int)v7);
      *(_OWORD *)&v34[v7] = xmmword_1C0044140;
      *(_QWORD *)&v34[v7 + 16] = 0x4200550048005FLL;
    }
  }
LABEL_76:
  if ( v5 )
    ExFreePoolWithTag(v5, 0x70627375u);
  return v34;
}
