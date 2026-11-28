/*
 * XREFs of sub_180152584 @ 0x180152584
 * Callers:
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 * Callees:
 *     sub_180015E14 @ 0x180015E14 (sub_180015E14.c)
 *     sub_1800735E0 @ 0x1800735E0 (sub_1800735E0.c)
 */

__int64 __fastcall sub_180152584(
        int a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-58h]
  int v15; // [rsp+58h] [rbp-20h]
  unsigned __int64 v16; // [rsp+60h] [rbp-18h] BYREF
  int v17; // [rsp+68h] [rbp-10h]

  LOBYTE(v15) = 1;
  v17 = v15;
  v16 = __PAIR64__(a7, sub_1800735E0(a7));
  sub_180015E14(a1, a2, a3, v12, v14, a6, (__int64)&v16, a8, a9);
  return (unsigned int)v16;
}
