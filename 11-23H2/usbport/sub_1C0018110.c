/*
 * XREFs of sub_1C0018110 @ 0x1C0018110
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00106D4 @ 0x1C00106D4 (sub_1C00106D4.c)
 *     sub_1C0010754 @ 0x1C0010754 (sub_1C0010754.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00174F4 @ 0x1C00174F4 (sub_1C00174F4.c)
 *     sub_1C001DAD0 @ 0x1C001DAD0 (sub_1C001DAD0.c)
 */

__int64 __fastcall sub_1C0018110(
        ULONG_PTR a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int16 a4,
        _OWORD *a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        unsigned __int16 *a9)
{
  ULONG_PTR v13; // rsi
  int v14; // ebx
  ULONG_PTR v16; // [rsp+70h] [rbp+8h] BYREF

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v16 = 0LL;
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C00117B0(v13, *(_DWORD *)v13, 0x4F445052u);
  sub_1C0010754(*(_QWORD *)(v13 + 16));
  v14 = sub_1C00174F4(&v16, *(_QWORD *)(v13 + 16), a3, a4, a5, a6, a7, a8, a9);
  if ( v14 < 0 )
  {
    *a2 = 0LL;
  }
  else
  {
    sub_1C001DAD0(*(_QWORD *)(v13 + 16), v16, a1);
    *a2 = v16;
  }
  sub_1C00106D4(*(_QWORD *)(v13 + 16));
  return (unsigned int)v14;
}
