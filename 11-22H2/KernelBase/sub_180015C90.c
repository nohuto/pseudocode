/*
 * XREFs of sub_180015C90 @ 0x180015C90
 * Callers:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001616C @ 0x18001616C (sub_18001616C.c)
 *     sub_180138C54 @ 0x180138C54 (sub_180138C54.c)
 *     sub_180151A2C @ 0x180151A2C (sub_180151A2C.c)
 * Callees:
 *     sub_180015D0C @ 0x180015D0C (sub_180015D0C.c)
 *     sub_18007CDA0 @ 0x18007CDA0 (sub_18007CDA0.c)
 */

__int64 __fastcall sub_180015C90(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  int v7; // r8d
  int v8; // r9d
  int v9; // r10d
  int v10; // r11d
  __int64 v12; // [rsp+50h] [rbp-28h]
  int v13; // [rsp+58h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp-18h] BYREF
  int v15; // [rsp+68h] [rbp-10h]

  LODWORD(v12) = a7;
  HIDWORD(v12) = sub_18007CDA0(a7, a2, a3, a4);
  LOBYTE(v13) = 0;
  v15 = v13;
  v14 = v12;
  return sub_180015D0C(v10, v9, v7, v8, a5, a6, (__int64)&v14, 0LL);
}
