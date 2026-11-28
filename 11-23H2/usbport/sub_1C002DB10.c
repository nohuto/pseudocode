/*
 * XREFs of sub_1C002DB10 @ 0x1C002DB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00106D4 @ 0x1C00106D4 (sub_1C00106D4.c)
 *     sub_1C0010754 @ 0x1C0010754 (sub_1C0010754.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00174F4 @ 0x1C00174F4 (sub_1C00174F4.c)
 *     sub_1C001DAD0 @ 0x1C001DAD0 (sub_1C001DAD0.c)
 */

__int64 __fastcall sub_1C002DB10(
        ULONG_PTR a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        unsigned __int16 a7)
{
  ULONG_PTR v11; // rsi
  int v12; // ebx
  __int64 v13; // r9
  ULONG_PTR v15; // [rsp+70h] [rbp+8h] BYREF

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v15 = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C00117B0(v11, *(_DWORD *)v11, 0x4F445052u);
  sub_1C0010754(*(_QWORD *)(v11 + 16));
  v12 = sub_1C00174F4(&v15, *(_QWORD *)(v11 + 16), a3, a4, 0LL, a6, a7, 0LL, 0LL);
  if ( v12 < 0 )
  {
    *a2 = 0LL;
  }
  else
  {
    sub_1C001DAD0(*(_QWORD *)(v11 + 16), v15, a1, v13, 0x44657263u, 0);
    *a2 = v15;
  }
  sub_1C00106D4(*(_QWORD *)(v11 + 16));
  return (unsigned int)v12;
}
