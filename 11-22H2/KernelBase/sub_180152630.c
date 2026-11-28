/*
 * XREFs of sub_180152630 @ 0x180152630
 * Callers:
 *     sub_180152C0C @ 0x180152C0C (sub_180152C0C.c)
 *     sub_18015F670 @ 0x18015F670 (sub_18015F670.c)
 * Callees:
 *     sub_180015D0C @ 0x180015D0C (sub_180015D0C.c)
 *     sub_18007CDA0 @ 0x18007CDA0 (sub_18007CDA0.c)
 */

__int64 __fastcall sub_180152630(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, int a7)
{
  unsigned int v7; // ebx
  __int64 v8; // r9
  int v9; // r8d
  int v10; // r10d
  int v11; // r11d
  __int64 v13; // [rsp+50h] [rbp-28h]
  int v14; // [rsp+58h] [rbp-20h]
  __int64 v15; // [rsp+60h] [rbp-18h] BYREF
  int v16; // [rsp+68h] [rbp-10h]

  v7 = a7;
  if ( a7 > 0 )
    v7 = (unsigned __int16)a7 | 0x80070000;
  LODWORD(v13) = v7;
  HIDWORD(v13) = sub_18007CDA0(v7);
  LOBYTE(v14) = v8;
  v16 = v14;
  v15 = v13;
  sub_180015D0C(v11, v10, v9, v8, v8, a6, (__int64)&v15, v8);
  return v7;
}
