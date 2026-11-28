/*
 * XREFs of sub_1C0018070 @ 0x1C0018070
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00106D4 @ 0x1C00106D4 (sub_1C00106D4.c)
 *     sub_1C0010754 @ 0x1C0010754 (sub_1C0010754.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0017AA8 @ 0x1C0017AA8 (sub_1C0017AA8.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 */

__int64 __fastcall sub_1C0018070(ULONG_PTR a1, ULONG_PTR a2, __int64 a3)
{
  ULONG_PTR v6; // rdi
  unsigned int v7; // ebx
  char v9; // [rsp+20h] [rbp-18h]

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C00117B0(v6, *(_DWORD *)v6, 0x4F445052u);
  sub_1C0010754(*(_QWORD *)(v6 + 16));
  v7 = sub_1C0017AA8(a2, *(_QWORD *)(v6 + 16), a3);
  if ( (v7 & 0xC0000000) == 0xC0000000 )
  {
    v9 = 0;
    sub_1C001A2E0(*(_QWORD *)(v6 + 16), a2, a1, 1147499107LL, v9);
  }
  sub_1C00106D4(*(_QWORD *)(v6 + 16));
  return v7;
}
