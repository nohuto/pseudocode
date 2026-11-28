/*
 * XREFs of sub_1C00395A0 @ 0x1C00395A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0010F20 @ 0x1C0010F20 (sub_1C0010F20.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0011C70 @ 0x1C0011C70 (sub_1C0011C70.c)
 *     sub_1C0012484 @ 0x1C0012484 (sub_1C0012484.c)
 *     sub_1C00126A8 @ 0x1C00126A8 (sub_1C00126A8.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C001EB08 @ 0x1C001EB08 (sub_1C001EB08.c)
 *     sub_1C0026754 @ 0x1C0026754 (sub_1C0026754.c)
 */

__int64 __fastcall sub_1C00395A0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  int *v7; // r14
  ULONG_PTR v10; // rbx
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // r8
  ULONG_PTR v18; // [rsp+20h] [rbp-40h]
  __int64 v19; // [rsp+30h] [rbp-30h]
  __int64 v20; // [rsp+40h] [rbp-20h]
  __int64 v21; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+50h] BYREF

  v23 = a3;
  v22 = a2;
  v7 = *(int **)(a1 + 64);
  v21 = 0LL;
  sub_1C00117B0((ULONG_PTR)v7, *v7, 0x4F444648u);
  sub_1C00117B0((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  v10 = a6;
  sub_1C00117B0(a6, *(_DWORD *)(a6 + 16), 0x50456368u);
  sub_1C0011C70(a1, a4, v10, &stru_1C00442E0, a7, (__int64)&v22, v19, (__int64)&v23, v20, v23, 40);
  LODWORD(v18) = 1886539845;
  v11 = sub_1C0012484(a1, v10, (int)&v21, v23, v18);
  if ( v11 >= 0 )
  {
    if ( *(_DWORD *)(v10 + 444) )
    {
      LODWORD(BugCheckParameter2) = 0;
      _InterlockedOr((volatile signed __int32 *)(v23 + 16), 0x10u);
      sub_1C0026754((__int64)v7, v10);
      HIDWORD(a6) = *(unsigned __int16 *)(v10 + 426);
      LODWORD(a6) = 258;
      sub_1C0010F20(a4, a1, (unsigned __int8 *)&a6, 0LL, 0, 0LL, &BugCheckParameter2);
      v14 = (int)BugCheckParameter2;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v12 + 40) )
      {
        v13 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v13 = 1397052009;
        *(_QWORD *)(v13 + 8) = v10;
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 0LL;
      }
      v14 = 0;
    }
    v11 = sub_1C00139F0(v23, v14);
    if ( v11 >= 0 )
    {
      if ( (*(_DWORD *)(v23 + 16) & 0x10) != 0 )
        sub_1C0026754((__int64)v7, v10);
      v15 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 1735551350;
        *(_QWORD *)(v16 + 8) = v23;
        *(_QWORD *)(v16 + 16) = v10;
        *(_QWORD *)(v16 + 24) = 0LL;
      }
      *(_DWORD *)(v10 + 32) |= 4u;
      sub_1C001EB08((__int64)v7, v10);
      v11 = sub_1C00139F0(v23, 0);
    }
    sub_1C00126A8(a1, v21);
  }
  return (unsigned int)v11;
}
