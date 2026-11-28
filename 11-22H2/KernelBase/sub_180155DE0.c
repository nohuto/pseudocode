/*
 * XREFs of sub_180155DE0 @ 0x180155DE0
 * Callers:
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 * Callees:
 *     sub_180015EB4 @ 0x180015EB4 (sub_180015EB4.c)
 *     sub_1800735E0 @ 0x1800735E0 (sub_1800735E0.c)
 */

__int64 __fastcall sub_180155DE0(int a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  unsigned int v10; // eax
  unsigned int v11; // edi
  int v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+58h] [rbp-20h]
  unsigned __int64 v15; // [rsp+60h] [rbp-18h] BYREF
  int v16; // [rsp+68h] [rbp-10h]

  v10 = sub_1800735E0(a7);
  v11 = v10;
  LOBYTE(v14) = 1;
  v15 = __PAIR64__(a7, v10);
  v16 = v14;
  sub_180015EB4(a1, a2, a3, v14, v13, a6, (__int64)&v15, 0LL);
  return v11;
}
