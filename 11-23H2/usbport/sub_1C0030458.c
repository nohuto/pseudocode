/*
 * XREFs of sub_1C0030458 @ 0x1C0030458
 * Callers:
 *     sub_1C0007EF0 @ 0x1C0007EF0 (sub_1C0007EF0.c)
 * Callees:
 *     sub_1C00063D0 @ 0x1C00063D0 (sub_1C00063D0.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00302F8 @ 0x1C00302F8 (sub_1C00302F8.c)
 */

__int64 __fastcall sub_1C0030458(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, unsigned int a6)
{
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // r8
  unsigned int v13; // r13d
  unsigned int v14; // esi
  __int64 v15; // rdx
  unsigned int v16; // r14d
  __int64 *v17; // rbx
  unsigned int v18; // eax
  __int64 Pool2; // rax
  __int64 v20; // rbx
  __int64 v21; // rdx
  _OWORD *v22; // rcx
  _OWORD *v23; // rax
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int64 **v26; // rax
  _QWORD *v27; // rcx
  unsigned int v28; // esi
  int v29; // r12d
  __int64 v30; // r15
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 *v34; // r14
  unsigned int v35; // r9d
  unsigned int v36; // eax
  __int64 **v37; // rax
  _QWORD *v38; // rcx
  _QWORD *v39; // rax
  __int64 v40; // rax
  __int64 v41; // rbx
  __int64 v42; // rax
  int v44; // [rsp+20h] [rbp-40h]
  unsigned int *v45; // [rsp+30h] [rbp-30h]
  unsigned int v46; // [rsp+38h] [rbp-28h]
  unsigned int v47; // [rsp+40h] [rbp-20h]
  __int64 v48; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v49; // [rsp+58h] [rbp-8h]
  __int64 v51; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int v52; // [rsp+B0h] [rbp+50h] BYREF

  v51 = a2;
  v6 = *(unsigned __int16 *)(a3 + 428);
  v7 = a6;
  v9 = a6;
  *(_DWORD *)(a4 + 52) = 1;
  v10 = v7 - v9 % v6;
  a6 = v10;
  sub_1C00063D0(a1, v9 % v6, a4, 21, 14);
  v12 = *(_QWORD *)(a1 + 64);
  v13 = 0;
  v14 = *(_DWORD *)(a4 + 356) / v10 + 1;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v15 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v15 = 1131704435;
    *(_QWORD *)(v15 + 8) = v14;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
  }
  v16 = 0;
  v49 = &v48;
  v17 = &v48;
  v48 = (__int64)&v48;
  if ( v14 )
  {
    while ( 1 )
    {
      v18 = *(_DWORD *)(a4 + 116);
      if ( !v18 )
        break;
      Pool2 = ExAllocatePool2(64LL, v18, 1885500277LL);
      v20 = Pool2;
      if ( !Pool2 )
        break;
      v21 = 7LL;
      v22 = (_OWORD *)Pool2;
      v23 = (_OWORD *)a4;
      do
      {
        *v22 = *v23;
        v22[1] = v23[1];
        v22[2] = v23[2];
        v22[3] = v23[3];
        v22[4] = v23[4];
        v22[5] = v23[5];
        v22[6] = v23[6];
        v22 += 8;
        v24 = v23[7];
        v23 += 8;
        *(v22 - 1) = v24;
        --v21;
      }
      while ( v21 );
      v25 = *v23;
      v44 = 4;
      *v22 = v25;
      v22[1] = v23[1];
      v22[2] = v23[2];
      *((_QWORD *)v22 + 6) = *((_QWORD *)v23 + 6);
      *(_DWORD *)(v20 + 52) = 2;
      *(_DWORD *)(v20 + 616) = 0;
      *(_DWORD *)(v20 + 112) = 2;
      sub_1C00063D0(a1, 0LL, v20, 21, v44);
      *(_QWORD *)(v20 + 448) = v20 + *(unsigned int *)(v20 + 120);
      *(_QWORD *)(v20 + 408) = v20 + 400;
      *(_QWORD *)(v20 + 400) = v20 + 400;
      v26 = (__int64 **)(v20 + 496);
      *(_QWORD *)(v20 + 296) = 0LL;
      *(_QWORD *)(v20 + 304) = 0LL;
      *(_QWORD *)(v20 + 264) = 0LL;
      *(_QWORD *)(v20 + 272) = 0LL;
      *(_QWORD *)(v20 + 480) = 0LL;
      *(_QWORD *)(v20 + 488) = 0LL;
      *(_QWORD *)(v20 + 496) = 0LL;
      *(_QWORD *)(v20 + 504) = 0LL;
      *(_QWORD *)v20 = 0LL;
      *(_QWORD *)(v20 + 8) = 0LL;
      *(_QWORD *)(v20 + 328) = 0LL;
      *(_QWORD *)(v20 + 336) = 0LL;
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 24) = 0LL;
      *(_QWORD *)(v20 + 344) = 0LL;
      v27 = v49;
      if ( (__int64 *)*v49 != &v48 )
LABEL_29:
        __fastfail(3u);
      *(_QWORD *)(v20 + 504) = v49;
      *v26 = &v48;
      ++v16;
      *v27 = v26;
      v49 = (__int64 *)(v20 + 496);
      if ( v16 >= v14 )
      {
        v17 = (__int64 *)v48;
        goto LABEL_11;
      }
    }
    while ( 1 )
    {
      v41 = v48;
      if ( (__int64 *)v48 == &v48 )
        return 3221225626LL;
      if ( *(__int64 **)(v48 + 8) != &v48 )
        goto LABEL_29;
      v42 = *(_QWORD *)v48;
      if ( *(_QWORD *)(*(_QWORD *)v48 + 8LL) != v48 )
        goto LABEL_29;
      v48 = *(_QWORD *)v48;
      *(_QWORD *)(v42 + 8) = &v48;
      sub_1C00117B0(v41 - 496, *(_DWORD *)(v41 - 448), 0x43787254u);
      ExFreePoolWithTag((PVOID)(v41 - 496), 0x70627375u);
    }
  }
  else
  {
LABEL_11:
    v28 = *(_DWORD *)(a4 + 356);
    v29 = 0;
    v52 = 0;
    LODWORD(v51) = 0;
    if ( !v28 )
      goto LABEL_20;
    v30 = a5;
    do
    {
      v31 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v31 + 40) )
      {
        v32 = *(_QWORD *)(v31 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
        *(_QWORD *)(v32 + 8) = v28;
        *(_QWORD *)(v32 + 16) = (unsigned int)v51;
        *(_QWORD *)(v32 + 24) = v52;
        *(_DWORD *)v32 = 1299476595;
        v17 = (__int64 *)v48;
      }
      if ( (__int64 *)v17[1] != &v48 )
        goto LABEL_29;
      v33 = *v17;
      if ( *(__int64 **)(*v17 + 8) != v17 )
        goto LABEL_29;
      v48 = *v17;
      *(_QWORD *)(v33 + 8) = &v48;
      v34 = v17 - 62;
      sub_1C00117B0((ULONG_PTR)(v17 - 62), *((_DWORD *)v17 - 112), 0x43787254u);
      v35 = a6;
      v47 = v13;
      v46 = v28;
      v45 = (unsigned int *)&v51;
      *((_DWORD *)v17 - 9) = v29++;
      v36 = sub_1C00302F8(a1, a4 + 896, (__int64)(v17 - 62), v35, v44, &v52, v45, v46, v47);
      v13 += *((_DWORD *)v17 - 35);
      v28 = v36;
      v37 = *(__int64 ***)(v30 + 8);
      if ( *v37 != (__int64 *)v30 )
        goto LABEL_29;
      *v17 = v30;
      v17[1] = (__int64)v37;
      v38 = v34 + 60;
      *v37 = v17;
      *(_QWORD *)(v30 + 8) = v17;
      v39 = *(_QWORD **)(a4 + 472);
      if ( *v39 != a4 + 464 )
        goto LABEL_29;
      *v38 = a4 + 464;
      v34[61] = (__int64)v39;
      *v39 = v38;
      v17 = (__int64 *)v48;
      *(_QWORD *)(a4 + 472) = v38;
    }
    while ( v28 );
LABEL_20:
    while ( v17 != &v48 )
    {
      if ( (__int64 *)v17[1] != &v48 )
        goto LABEL_29;
      v40 = *v17;
      if ( *(__int64 **)(*v17 + 8) != v17 )
        goto LABEL_29;
      v48 = *v17;
      *(_QWORD *)(v40 + 8) = &v48;
      sub_1C00117B0((ULONG_PTR)(v17 - 62), *((_DWORD *)v17 - 112), 0x43787254u);
      ExFreePoolWithTag(v17 - 62, 0x70627375u);
      v17 = (__int64 *)v48;
    }
    *(_DWORD *)(*(_QWORD *)(a4 + 472) - 116LL) |= 0x20u;
    return 0LL;
  }
}
