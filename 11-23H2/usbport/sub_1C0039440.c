/*
 * XREFs of sub_1C0039440 @ 0x1C0039440
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0011C70 @ 0x1C0011C70 (sub_1C0011C70.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C001EB08 @ 0x1C001EB08 (sub_1C001EB08.c)
 */

__int64 __fastcall sub_1C0039440(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  __int64 v7; // rdx
  ULONG_PTR v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  int *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v18; // [rsp+30h] [rbp-48h]
  __int64 v19; // [rsp+40h] [rbp-38h]
  __int64 v20; // [rsp+88h] [rbp+10h] BYREF
  __int64 v21; // [rsp+90h] [rbp+18h] BYREF

  v21 = a3;
  v20 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  v9 = a6;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v11 = *(_QWORD *)(v7 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v11 = 1349679475;
    v12 = v21;
    *(_QWORD *)(v11 + 24) = 0LL;
    *(_QWORD *)(v11 + 8) = v12;
    *(_QWORD *)(v11 + 16) = v9;
  }
  v13 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v13, *v13, 0x4F444648u);
  sub_1C00117B0((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  sub_1C00117B0(v9, *(_DWORD *)(v9 + 16), 0x50456368u);
  sub_1C0011C70(a1, a4, v9, &stru_1C0044320, a7, (__int64)&v20, v18, (__int64)&v21, v19, v21, 40);
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 1735551350;
    v16 = v21;
    *(_QWORD *)(v15 + 24) = 0LL;
    *(_QWORD *)(v15 + 8) = v16;
    *(_QWORD *)(v15 + 16) = v9;
  }
  *(_DWORD *)(v9 + 32) |= 4u;
  sub_1C001EB08((__int64)v13, v9);
  sub_1C00139F0(v21, 0);
  return 0LL;
}
