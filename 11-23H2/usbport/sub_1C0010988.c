/*
 * XREFs of sub_1C0010988 @ 0x1C0010988
 * Callers:
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 * Callees:
 *     sub_1C00032B0 @ 0x1C00032B0 (sub_1C00032B0.c)
 *     sub_1C00063D0 @ 0x1C00063D0 (sub_1C00063D0.c)
 *     sub_1C0006490 @ 0x1C0006490 (sub_1C0006490.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 */

__int64 __fastcall sub_1C0010988(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  ULONG_PTR v3; // rdi
  __int64 v5; // rdx
  signed __int32 v6; // eax
  __int64 v7; // rcx
  ULONG_PTR v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG_PTR v12; // rax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  ULONG_PTR v15; // rcx
  ULONG_PTR v17; // [rsp+48h] [rbp+10h] BYREF

  v17 = a2;
  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  sub_1C00117B0(v2);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = _InterlockedDecrement((volatile signed __int32 *)(v5 + 24));
    v3 = v17;
    v7 = *(_QWORD *)(v5 + 40) + 32LL * ((unsigned int)v6 & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_DWORD *)v7 = 812740169;
    *(_QWORD *)(v7 + 24) = v3;
  }
  sub_1C00117B0(v3);
  v8 = sub_1C00117CC(*(_QWORD *)(v3 + 440));
  sub_1C00117B0(v8);
  sub_1C00063D0(a1, v9, v3, 23, 1);
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
    v12 = v17;
    v13 = *(_QWORD *)(v10 + 40) + 32 * v11;
    *(_QWORD *)(v13 + 8) = 0LL;
    *(_DWORD *)v13 = 829517385;
    *(_QWORD *)(v13 + 16) = v8;
    *(_QWORD *)(v13 + 24) = v12;
  }
  v14 = _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 5256), 1u);
  v15 = v17;
  *(_DWORD *)(v17 + 360) = ++v14;
  *(_DWORD *)(v15 + 456) = v14;
  *(_DWORD *)(v15 + 200) = 0x40000000;
  sub_1C00139F0(*(_QWORD *)(v15 + 232), 0x40000000LL);
  sub_1C00032B0(a1, &v17, v2 + 4432);
  KeResetEvent((PRKEVENT)(v2 + 4448));
  return sub_1C0006490(a1, v2 + 3456);
}
