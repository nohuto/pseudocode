/*
 * XREFs of sub_1C0006734 @ 0x1C0006734
 * Callers:
 *     sub_1C0003930 @ 0x1C0003930 (sub_1C0003930.c)
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 *     sub_1C00056D0 @ 0x1C00056D0 (sub_1C00056D0.c)
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 *     sub_1C0014478 @ 0x1C0014478 (sub_1C0014478.c)
 *     sub_1C0014678 @ 0x1C0014678 (sub_1C0014678.c)
 *     sub_1C0014D90 @ 0x1C0014D90 (sub_1C0014D90.c)
 *     sub_1C002C94C @ 0x1C002C94C (sub_1C002C94C.c)
 *     sub_1C00300CC @ 0x1C00300CC (sub_1C00300CC.c)
 *     sub_1C0035B48 @ 0x1C0035B48 (sub_1C0035B48.c)
 *     sub_1C003CF84 @ 0x1C003CF84 (sub_1C003CF84.c)
 *     sub_1C003D110 @ 0x1C003D110 (sub_1C003D110.c)
 *     sub_1C003DD3C @ 0x1C003DD3C (sub_1C003DD3C.c)
 * Callees:
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C00079F0 @ 0x1C00079F0 (sub_1C00079F0.c)
 */

void __fastcall sub_1C0006734(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  *(_QWORD *)(a2 + 56) = a5;
  *(_DWORD *)(a2 + 48) = a4;
  if ( a3 )
  {
    sub_1C0007950(*(_QWORD *)(a3 + 16), a2);
    sub_1C00079F0(*(_QWORD *)(a3 + 16), a3, 0LL);
  }
  IofCompleteRequest((PIRP)a2, 0);
}
