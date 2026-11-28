/*
 * XREFs of sub_1C0040BB0 @ 0x1C0040BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C0019D74 @ 0x1C0019D74 (sub_1C0019D74.c)
 *     sub_1C003BC1C @ 0x1C003BC1C (sub_1C003BC1C.c)
 *     sub_1C003FB0C @ 0x1C003FB0C (sub_1C003FB0C.c)
 *     sub_1C003FCA0 @ 0x1C003FCA0 (sub_1C003FCA0.c)
 *     sub_1C003FF24 @ 0x1C003FF24 (sub_1C003FF24.c)
 */

__int64 __fastcall sub_1C0040BB0(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 *a3,
        ULONG_PTR a4,
        int a5,
        int a6,
        const GUID *a7)
{
  int *v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int *v12; // rdi
  unsigned __int16 *v13; // rax
  __int64 v14; // rsi
  ULONG_PTR v15; // rbx
  __int64 v16; // rcx
  int v17; // r15d
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  _QWORD *v21; // rax
  unsigned int i; // r15d
  int *v23; // rdi
  int **v24; // rax
  int **v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  ULONG_PTR v31; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v32; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int16 *v33; // [rsp+B0h] [rbp+50h] BYREF

  v33 = a3;
  v32 = a2;
  v8 = (int *)a1[8];
  v31 = 0LL;
  sub_1C00117B0((ULONG_PTR)v8, *v8, 0x4F444648u);
  v10 = a1[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 1986284364;
    *(_QWORD *)(v11 + 8) = a4;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v10 + 1576), Executive, 0, 0, 0LL);
  sub_1C003BC1C(
    (__int64)a1,
    a4,
    &stru_1C0044360,
    a7,
    (__int64)&v32,
    8,
    (__int64)&v33,
    8,
    (__int64)v33,
    2,
    (__int64)v33,
    *v33);
  v12 = (int *)*((_QWORD *)v33 + 3);
  if ( v12 )
  {
    sub_1C00117B0(*((_QWORD *)v33 + 3), *v12, 0x48676643u);
    v13 = v33;
  }
  else
  {
    *((_QWORD *)v33 + 3) = *(_QWORD *)(a4 + 72);
    v13 = v33;
    v12 = (int *)*((_QWORD *)v33 + 3);
  }
  v14 = (__int64)(v13 + 16);
  v15 = 0LL;
  v16 = v13[16];
  LOWORD(v16) = v16 + 32;
  if ( (_WORD)v16 != *v13 )
    *v13 = v16;
  v17 = sub_1C003FCA0(v16, v13 + 16, (__int64)v12);
  if ( v17 )
    goto LABEL_20;
  v18 = sub_1C003FB0C((__int64)a1, (__int64)v12, *(_BYTE *)(v14 + 2));
  v15 = (ULONG_PTR)v18;
  if ( v18 )
  {
    v19 = v18 + 1;
    v20 = v18[1];
    if ( *(_QWORD **)(v20 + 8) != v18 + 1 )
      goto LABEL_18;
    v21 = (_QWORD *)v18[2];
    if ( (_QWORD *)*v21 != v19 )
      goto LABEL_18;
    *v21 = v20;
    *(_QWORD *)(v20 + 8) = v21;
    sub_1C00117B0(v15, *(_DWORD *)v15, 0x48786649u);
    for ( i = 0; i < *(unsigned __int8 *)(v15 + 32); sub_1C0019D74((int *)a4, a1, v15 + 48LL * i++ + 40) )
      ;
  }
  v17 = sub_1C003FF24((__int64)v33, a4, a1, (ULONG_PTR)v12, v14, &v31, 1);
  if ( v17 )
  {
LABEL_20:
    v26 = a1[8];
    if ( *(_QWORD *)(v26 + 40) )
    {
      v27 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_DWORD *)v27 = 558460019;
      *(_QWORD *)(v27 + 8) = v17;
      *(_QWORD *)(v27 + 16) = 0LL;
      *(_QWORD *)(v27 + 24) = 0LL;
    }
    *(_QWORD *)(v14 + 8) = -1LL;
    if ( v15 )
      ExFreePoolWithTag((PVOID)v15, 0x70627375u);
  }
  else
  {
    if ( v15 )
      ExFreePoolWithTag((PVOID)v15, 0x70627375u);
    v23 = v12 + 4;
    *(_QWORD *)(v14 + 8) = v31;
    v24 = (int **)(v31 + 8);
    v25 = (int **)*((_QWORD *)v23 + 1);
    if ( *v25 != v23 )
LABEL_18:
      __fastfail(3u);
    *v24 = v23;
    v24[1] = (int *)v25;
    *v25 = (int *)v24;
    *((_QWORD *)v23 + 1) = v24;
  }
  v28 = a1[8];
  if ( *(_QWORD *)(v28 + 40) )
  {
    v29 = *(_QWORD *)(v28 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
    *(_DWORD *)v29 = 1986284373;
    *(_QWORD *)(v29 + 8) = a4;
    *(_QWORD *)(v29 + 16) = 0LL;
    *(_QWORD *)(v29 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v28 + 1576), 16, 1, 0);
  return sub_1C00139F0((__int64)v33, v17);
}
