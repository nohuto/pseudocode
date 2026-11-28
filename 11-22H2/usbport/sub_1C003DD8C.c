/*
 * XREFs of sub_1C003DD8C @ 0x1C003DD8C
 * Callers:
 *     sub_1C003CF84 @ 0x1C003CF84 (sub_1C003CF84.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0015500 @ 0x1C0015500 (sub_1C0015500.c)
 *     sub_1C00158E0 @ 0x1C00158E0 (sub_1C00158E0.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C0037544 @ 0x1C0037544 (sub_1C0037544.c)
 *     sub_1C0037A84 @ 0x1C0037A84 (sub_1C0037A84.c)
 *     sub_1C003CDEC @ 0x1C003CDEC (sub_1C003CDEC.c)
 *     sub_1C003D23C @ 0x1C003D23C (sub_1C003D23C.c)
 *     sub_1C003E228 @ 0x1C003E228 (sub_1C003E228.c)
 *     sub_1C003E498 @ 0x1C003E498 (sub_1C003E498.c)
 *     sub_1C003E63C @ 0x1C003E63C (sub_1C003E63C.c)
 *     sub_1C003E710 @ 0x1C003E710 (sub_1C003E710.c)
 *     sub_1C003E828 @ 0x1C003E828 (sub_1C003E828.c)
 *     sub_1C003E8C0 @ 0x1C003E8C0 (sub_1C003E8C0.c)
 *     sub_1C003EA5C @ 0x1C003EA5C (sub_1C003EA5C.c)
 *     sub_1C003EB50 @ 0x1C003EB50 (sub_1C003EB50.c)
 *     sub_1C003EC20 @ 0x1C003EC20 (sub_1C003EC20.c)
 *     sub_1C003F04C @ 0x1C003F04C (sub_1C003F04C.c)
 *     sub_1C003F110 @ 0x1C003F110 (sub_1C003F110.c)
 */

__int64 __fastcall sub_1C003DD8C(__int64 a1, __int64 a2, unsigned int *a3)
{
  int *v3; // r15
  __int64 v5; // rbx
  _QWORD *v7; // r12
  __int64 v8; // r14
  char *v9; // r13
  __int64 v10; // rdi
  unsigned int v11; // eax
  char *Pool2; // rax
  char *v13; // rbx
  __int64 v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // ebp
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  __int64 v34; // rdx
  unsigned int v35; // r8d
  char v37; // [rsp+60h] [rbp+8h]
  unsigned int v38; // [rsp+68h] [rbp+10h]

  v3 = *(int **)(a1 + 64);
  v5 = *(_QWORD *)(a2 + 184);
  v7 = 0LL;
  sub_1C00117B0((ULONG_PTR)v3, *v3, 0x4F444648u);
  v8 = *(unsigned int *)(v5 + 8);
  v9 = *(char **)(a2 + 24);
  v10 = *(unsigned int *)(v5 + 16);
  v11 = *(_DWORD *)(v5 + 16);
  if ( (unsigned int)v10 <= (unsigned int)v8 )
    v11 = *(_DWORD *)(v5 + 8);
  v38 = v11;
  if ( v11 && (Pool2 = (char *)ExAllocatePool2(64LL, v11, 1885500277LL), (v13 = Pool2) != 0LL) )
  {
    v37 = 1;
    v14 = (unsigned int)v10;
    sub_1C001F740(Pool2, v9, (unsigned int)v10);
  }
  else
  {
    v37 = 0;
    v13 = v9;
    v14 = v10;
  }
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 1129269621;
    *(_QWORD *)(v16 + 8) = v9;
    *(_QWORD *)(v16 + 16) = v14;
    *(_QWORD *)(v16 + 24) = v8;
  }
  if ( (_DWORD)v10 != (_DWORD)v8 )
  {
    v17 = -1073741811;
    goto LABEL_68;
  }
  if ( (unsigned int)v10 < 0x10 )
  {
    v17 = -1073741789;
    goto LABEL_68;
  }
  v17 = 0;
  *((_DWORD *)v13 + 1) = 0;
  *((_DWORD *)v13 + 3) = 16;
  *a3 = 16;
  if ( *((_DWORD *)v13 + 2) != (_DWORD)v10 )
  {
    *((_DWORD *)v13 + 1) = 4;
    goto LABEL_68;
  }
  v7 = sub_1C00158E0(a1, 2);
  if ( *(_DWORD *)v13 > 8u || (v18 = 436, !_bittest(&v18, *(_DWORD *)v13)) )
  {
    if ( (v3[333] & 2) != 0 )
    {
      *((_DWORD *)v13 + 1) = 3;
      v17 = -1073741823;
      goto LABEL_68;
    }
  }
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 1382183797;
    v21 = *(unsigned int *)v13;
    *(_QWORD *)(v20 + 24) = 0LL;
    *(_QWORD *)(v20 + 8) = v21;
    *(_QWORD *)(v20 + 16) = v13;
  }
  v22 = *(_DWORD *)v13;
  if ( *(_DWORD *)v13 > 8u )
  {
    v29 = v22 - 10;
    if ( !v29 )
    {
      if ( sub_1C003CDEC(v13, 4) )
        sub_1C003F04C(a1, v34, v13, v13 + 16);
      goto LABEL_65;
    }
    v30 = v29 - 268435447;
    if ( !v30 )
    {
      if ( sub_1C003CDEC(v13, 32) )
        sub_1C003F110(a1, v13, v13 + 16);
      goto LABEL_65;
    }
    v31 = v30 - 0x10000000;
    if ( !v31 )
    {
      if ( sub_1C003CDEC(v13, 4) )
        sub_1C003EC20(a1, v7, v13, v13 + 16);
      goto LABEL_65;
    }
    v32 = v31 - 4;
    if ( !v32 )
    {
      if ( sub_1C003CDEC(v13, 6) )
        sub_1C0037A84(a1, (__int64)v13, (unsigned __int16 *)v13 + 8);
      goto LABEL_65;
    }
    v33 = v32 - 1;
    if ( !v33 )
    {
      if ( sub_1C003CDEC(v13, 6) )
        sub_1C0037544(a1, (__int64)v13, (unsigned __int16 *)v13 + 8);
      goto LABEL_65;
    }
    if ( v33 == 1 )
    {
      if ( sub_1C003CDEC(v13, 4) )
        sub_1C003D23C(a1, (__int64)v13, (unsigned __int16 *)v13 + 8);
      goto LABEL_65;
    }
  }
  else
  {
    if ( v22 == 8 )
    {
      if ( sub_1C003CDEC(v13, 16) )
        sub_1C003E828(a1, v13, v13 + 16);
      goto LABEL_65;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      if ( sub_1C003CDEC(v13, 24) )
        sub_1C003E63C(a1, v13, v13 + 16);
      goto LABEL_65;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      if ( sub_1C003CDEC(v13, 6) )
        sub_1C003E710(a1, v13, v13 + 16);
      goto LABEL_65;
    }
    v25 = v24 - 1;
    if ( !v25 )
    {
      if ( sub_1C003CDEC(v13, 24) )
        sub_1C003EA5C(a1, v13, v13 + 16);
      goto LABEL_65;
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      if ( sub_1C003CDEC(v13, 34) )
        sub_1C003EB50(a1, v13, v13 + 16);
      goto LABEL_65;
    }
    v27 = v26 - 1;
    if ( !v27 )
    {
      if ( sub_1C003CDEC(v13, 44) )
        sub_1C003E228(a1, v13, v13 + 16);
      goto LABEL_65;
    }
    v28 = v27 - 1;
    if ( !v28 )
    {
      if ( sub_1C003CDEC(v13, 56) )
        sub_1C003E498(a1, v13, v13 + 16);
      goto LABEL_65;
    }
    if ( v28 == 1 )
    {
      if ( sub_1C003CDEC(v13, 6) )
        sub_1C003E8C0(a1, v13, v13 + 16);
      goto LABEL_65;
    }
  }
  *((_DWORD *)v13 + 1) = 2;
LABEL_65:
  v35 = *((_DWORD *)v13 + 2);
  if ( v35 > *((_DWORD *)v13 + 3) )
    v35 = *((_DWORD *)v13 + 3);
  *a3 = v35;
LABEL_68:
  if ( v37 )
  {
    sub_1C001F740(v9, v13, v38);
    ExFreePoolWithTag(v13, 0x70627375u);
  }
  if ( v7 )
    sub_1C0015500(a1, v7, 2);
  return v17;
}
