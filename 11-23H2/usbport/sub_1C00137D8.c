/*
 * XREFs of sub_1C00137D8 @ 0x1C00137D8
 * Callers:
 *     sub_1C0013A6C @ 0x1C0013A6C (sub_1C0013A6C.c)
 *     sub_1C00320C0 @ 0x1C00320C0 (sub_1C00320C0.c)
 * Callees:
 *     sub_1C0006490 @ 0x1C0006490 (sub_1C0006490.c)
 *     sub_1C0007B80 @ 0x1C0007B80 (sub_1C0007B80.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 */

unsigned __int8 __fastcall sub_1C00137D8(__int64 a1, ULONG_PTR a2)
{
  __int64 v3; // rdx
  unsigned __int8 v5; // r13
  __int64 v6; // rcx
  ULONG_PTR v7; // r12
  _QWORD *v8; // rax
  _QWORD *v9; // r15
  ULONG_PTR *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rsi
  ULONG_PTR v21; // rax
  __int64 v22; // rdx
  ULONG_PTR v23; // rbp
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  _QWORD *v27; // rdx
  _QWORD *v28; // rcx
  __int64 v29; // rcx
  _QWORD *v30; // rbx
  _QWORD *v31; // rcx
  ULONG_PTR v32; // [rsp+50h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 64);
  v5 = 1;
  if ( *(_QWORD *)(v3 + 40) )
  {
    v6 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v6 = 812212833;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = a2;
  }
  sub_1C00117B0(a2, *(_DWORD *)(a2 + 64), 0x58726261u);
  v7 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v7, *(_DWORD *)v7, 0x4F444648u);
  v32 = sub_1C00117CC(*(_QWORD *)(a2 + 120));
  v8 = (_QWORD *)(v7 + 4432);
  v9 = *(_QWORD **)(v7 + 4432);
  v10 = (ULONG_PTR *)(v32 + 56);
  while ( v9 != v8 )
  {
    v18 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_DWORD *)v19 = 828990049;
      *(_QWORD *)(v19 + 8) = v9;
      *(_QWORD *)(v19 + 16) = *v10;
      *(_QWORD *)(v19 + 24) = 0LL;
    }
    if ( *v10 )
    {
      v5 = 0;
      goto LABEL_10;
    }
    v20 = v9 - 2;
    sub_1C00117B0((ULONG_PTR)(v9 - 2), *((_DWORD *)v9 + 8), 0x43787254u);
    v21 = sub_1C00117CC(v9[53]);
    v22 = *(_QWORD *)(a1 + 64);
    v23 = v21;
    if ( *(_QWORD *)(v22 + 40) )
    {
      v24 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_QWORD *)(v24 + 24) = 0LL;
      *(_DWORD *)v24 = 845767265;
      *(_QWORD *)(v24 + 8) = v20;
      *(_QWORD *)(v24 + 16) = v21;
    }
    sub_1C00117B0(v21, *(_DWORD *)(v21 + 16), 0x50456368u);
    if ( v23 == v32 && *((_DWORD *)v20 + 13) != 2 )
    {
      v25 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v25 + 40) )
      {
        v26 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v26 = 862544481;
        *(_QWORD *)(v26 + 8) = a2;
        *(_QWORD *)(v26 + 16) = v20;
        *(_QWORD *)(v26 + 24) = 0LL;
      }
      v27 = *(_QWORD **)(a2 + 160);
      v28 = v20 + 41;
      if ( *v27 != a2 + 152 )
        goto LABEL_30;
      v20[42] = v27;
      *v28 = a2 + 152;
      *v27 = v28;
      *(_QWORD *)(a2 + 160) = v28;
      v20[43] = a2;
      sub_1C0007B80(a1, (ULONG_PTR)(v9 - 2));
    }
    v9 = (_QWORD *)*v9;
    v8 = (_QWORD *)(v7 + 4432);
  }
  *v10 = a2;
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(a2 + 152) == a2 + 152 )
  {
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 879321697;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    v13 = *(_QWORD **)(v7 + 4544);
    v14 = (_QWORD *)(a2 + 32);
    if ( *v13 == v7 + 4536 )
    {
      *(_QWORD *)(a2 + 40) = v13;
      *v14 = v7 + 4536;
      *v13 = v14;
      *(_QWORD *)(v7 + 4544) = v14;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 24) = 0LL;
      *v10 = 0LL;
      sub_1C0006490(a1, v7 + 3912);
      goto LABEL_10;
    }
LABEL_30:
    __fastfail(3u);
  }
  if ( *(_QWORD *)(v11 + 40) )
  {
    v29 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v29 = 912876129;
    *(_QWORD *)(v29 + 8) = a2;
    *(_QWORD *)(v29 + 16) = 0LL;
    *(_QWORD *)(v29 + 24) = 0LL;
  }
  v30 = (_QWORD *)(a2 + 16);
  v31 = *(_QWORD **)(v7 + 4528);
  if ( *v31 != v7 + 4520 )
    goto LABEL_30;
  *v30 = v7 + 4520;
  v30[1] = v31;
  *v31 = v30;
  *(_QWORD *)(v7 + 4528) = v30;
LABEL_10:
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 896098913;
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = v5;
  }
  return v5;
}
