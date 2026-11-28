/*
 * XREFs of sub_1C0019C20 @ 0x1C0019C20
 * Callers:
 *     sub_1C0015634 @ 0x1C0015634 (sub_1C0015634.c)
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 *     sub_1C0016E08 @ 0x1C0016E08 (sub_1C0016E08.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C003FA0C @ 0x1C003FA0C (sub_1C003FA0C.c)
 */

void __fastcall sub_1C0019C20(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbp
  __int64 v4; // rdx
  unsigned int *v6; // rdi
  __int64 v7; // rcx
  ULONG_PTR v8; // r14
  unsigned int v9; // eax
  unsigned __int64 v10; // r12
  _QWORD *v11; // rbx
  KIRQL v12; // al
  _QWORD *v13; // rcx
  KIRQL v14; // r8
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  unsigned int v17; // eax
  __int64 *v18; // rdx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx

  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v6 = (unsigned int *)(a2 + 24);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v7 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v7 = 1047356262;
    *(_QWORD *)(v7 + 8) = a2;
    *(_QWORD *)(v7 + 16) = *v6;
    *(_QWORD *)(v7 + 24) = *(_QWORD *)(a2 + 48);
  }
  v8 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v8, *(_DWORD *)v8, 0x4F444648u);
  v9 = *(_DWORD *)(v8 + 2288);
  v10 = -(__int64)(*v6 < v9) & 0xFFFFFFFFFFFFFFF8uLL;
  v11 = (_QWORD *)((-(__int64)(*v6 < v9) & 0xFFFFFFFFFFFFFFF0uLL) + v8 + 2256);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2296));
  v13 = (_QWORD *)*v11;
  v14 = v12;
  if ( (_QWORD *)*v11 == v11 )
  {
LABEL_4:
    v15 = (_QWORD *)v11[1];
    v16 = (_QWORD *)(a2 + 8);
    if ( (_QWORD *)*v15 != v11 )
      goto LABEL_19;
    *v16 = v11;
    *(_QWORD *)(a2 + 16) = v15;
    *v15 = v16;
    v11[1] = v16;
  }
  else
  {
    while ( *v6 > *((_DWORD *)v13 + 4) )
    {
      v13 = (_QWORD *)*v13;
      if ( v13 == v11 )
        goto LABEL_4;
    }
    v18 = (__int64 *)v13[1];
    v19 = (_QWORD *)(a2 + 8);
    v20 = *v18;
    if ( *(__int64 **)(*v18 + 8) != v18 )
      goto LABEL_19;
    *v19 = v20;
    *(_QWORD *)(a2 + 16) = v18;
    *(_QWORD *)(v20 + 8) = v19;
    *v18 = (__int64)v19;
  }
  v17 = *(_DWORD *)(v10 + v8 + 2280);
  if ( v17 < *(_DWORD *)(v10 + v8 + 2284) )
  {
    *(_DWORD *)(v10 + v8 + 2280) = v17 + 1;
    goto LABEL_8;
  }
  v21 = (_QWORD *)*v11;
  if ( *(_QWORD **)(*v11 + 8LL) != v11 || (v22 = *v21, *(_QWORD **)(*v21 + 8LL) != v21) )
LABEL_19:
    __fastfail(3u);
  *v11 = v22;
  v3 = v21 - 1;
  *(_QWORD *)(v22 + 8) = v11;
LABEL_8:
  KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2296), v14);
  if ( v3 )
    sub_1C003FA0C(a1, v3);
}
