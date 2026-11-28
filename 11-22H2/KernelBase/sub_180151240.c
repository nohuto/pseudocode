/*
 * XREFs of sub_180151240 @ 0x180151240
 * Callers:
 *     sub_180151AB4 @ 0x180151AB4 (sub_180151AB4.c)
 *     sub_18015329C @ 0x18015329C (sub_18015329C.c)
 * Callees:
 *     sub_180015D0C @ 0x180015D0C (sub_180015D0C.c)
 *     sub_1800735E0 @ 0x1800735E0 (sub_1800735E0.c)
 */

__int64 __fastcall sub_180151240(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6, int a7)
{
  unsigned int v10; // eax
  unsigned int v11; // edi
  int v13; // [rsp+58h] [rbp-20h]
  unsigned __int64 v14; // [rsp+60h] [rbp-18h] BYREF
  int v15; // [rsp+68h] [rbp-10h]

  v10 = sub_1800735E0(a7);
  v11 = v10;
  LOBYTE(v13) = 1;
  v15 = v13;
  v14 = __PAIR64__(a7, v10);
  sub_180015D0C(a1, a2, a3, 0, 0LL, a6, (__int64)&v14, 0LL);
  return v11;
}
