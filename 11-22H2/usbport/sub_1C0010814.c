/*
 * XREFs of sub_1C0010814 @ 0x1C0010814
 * Callers:
 *     sub_1C000B730 @ 0x1C000B730 (sub_1C000B730.c)
 *     sub_1C0013A6C @ 0x1C0013A6C (sub_1C0013A6C.c)
 *     sub_1C0031F40 @ 0x1C0031F40 (sub_1C0031F40.c)
 * Callees:
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C0011C70 @ 0x1C0011C70 (sub_1C0011C70.c)
 *     sub_1C00126A8 @ 0x1C00126A8 (sub_1C00126A8.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C003383C @ 0x1C003383C (sub_1C003383C.c)
 *     sub_1C00354C4 @ 0x1C00354C4 (sub_1C00354C4.c)
 */

void __fastcall sub_1C0010814(_QWORD *Object, ULONG_PTR BugCheckParameter2, int a3)
{
  ULONG_PTR v3; // r12
  __int64 v5; // r14
  __int64 v7; // rbp
  ULONG_PTR v8; // rax
  __int64 v9; // r8
  ULONG_PTR v10; // r15
  __int64 v11; // rdx
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 *v21; // rax
  __int64 v22; // r8
  __int64 *v23; // r14
  __int64 v24; // rdx
  KIRQL v25; // bl
  int v26; // [rsp+20h] [rbp-68h]

  v3 = Object[8];
  v5 = a3;
  v7 = 0LL;
  sub_1C00117B0(v3);
  sub_1C00117B0(BugCheckParameter2);
  v8 = sub_1C00117CC(*(_QWORD *)(BugCheckParameter2 + 120));
  v9 = Object[8];
  v10 = v8;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v11 = 862085475;
    *(_QWORD *)(v11 + 8) = v8;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = BugCheckParameter2;
  }
  sub_1C00117B0(v8);
  if ( *(_QWORD *)(BugCheckParameter2 + 80) )
  {
    v16 = Object[8];
    v7 = *(_QWORD *)(BugCheckParameter2 + 80);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 811753827;
      *(_QWORD *)(v17 + 8) = v5;
      *(_QWORD *)(v17 + 16) = v7;
      *(_QWORD *)(v17 + 24) = BugCheckParameter2;
    }
    *(_DWORD *)(v7 + 48) = v5;
    *(_QWORD *)(v7 + 56) = 0LL;
  }
  v12 = (_QWORD *)(BugCheckParameter2 + 72);
  if ( *(_QWORD *)(BugCheckParameter2 + 72) )
  {
    v18 = Object[8];
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_DWORD *)v19 = 828531043;
      *(_QWORD *)(v19 + 8) = v5;
      *(_QWORD *)(v19 + 16) = v7;
      *(_QWORD *)(v19 + 24) = BugCheckParameter2;
    }
    sub_1C00139F0(*v12, ((int)v5 >> 31) & 0xC0007000);
    sub_1C0011C70(Object, *(_QWORD *)(BugCheckParameter2 + 88), v10, &unk_1C0044180, 0LL, v20);
  }
  v13 = *(_QWORD *)(BugCheckParameter2 + 88);
  if ( v13 )
  {
    LOBYTE(v26) = 1;
    sub_1C001A2E0(Object, v13, *v12, 1415737941LL, v26);
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 96) )
  {
    v14 = Object[8];
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 845308259;
      *(_QWORD *)(v15 + 8) = 0LL;
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 24) = BugCheckParameter2;
    }
    KeSetEvent(*(PRKEVENT *)(BugCheckParameter2 + 96), 0, 0);
    *(_QWORD *)(BugCheckParameter2 + 96) = 0LL;
  }
  sub_1C00126A8(Object, *(_QWORD *)(BugCheckParameter2 + 120));
  if ( v7 )
  {
    v21 = sub_1C0007950(*(_QWORD *)(v3 + 1040), v7);
    v22 = Object[8];
    v23 = v21;
    if ( *(_QWORD *)(v22 + 40) )
    {
      v24 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v24 = 878862691;
      *(_QWORD *)(v24 + 8) = 0LL;
      *(_QWORD *)(v24 + 16) = 0LL;
      *(_QWORD *)(v24 + 24) = v21;
    }
    sub_1C00354C4(Object);
    v25 = KfRaiseIrql(2u);
    IofCompleteRequest((PIRP)v7, 0);
    KeLowerIrql(v25);
    sub_1C003383C(Object);
    sub_1C0013100(v23);
  }
  ExFreePoolWithTag((PVOID)BugCheckParameter2, 0x70627375u);
}
