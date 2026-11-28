/*
 * XREFs of sub_1800E82B8 @ 0x1800E82B8
 * Callers:
 *     sub_1800ED5C4 @ 0x1800ED5C4 (sub_1800ED5C4.c)
 * Callees:
 *     sub_180015D0C @ 0x180015D0C (sub_180015D0C.c)
 *     sub_18007CDA0 @ 0x18007CDA0 (sub_18007CDA0.c)
 *     sub_180138C54 @ 0x180138C54 (sub_180138C54.c)
 */

__int64 __fastcall sub_1800E82B8(int a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  __int64 v10; // r8
  __int64 v12; // [rsp+50h] [rbp-28h]
  int v13; // [rsp+58h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp-18h] BYREF
  int v15; // [rsp+68h] [rbp-10h]

  v7 = sub_180138C54(a1, 36, (unsigned int)"mincore\\featuretuning\\lib\\fc_api.cpp", a4);
  v8 = v7;
  if ( v7 > 0 )
    v9 = (unsigned __int16)v7 | 0x80070000;
  else
    v9 = v7;
  LODWORD(v12) = v9;
  HIDWORD(v12) = sub_18007CDA0(v9);
  LOBYTE(v13) = v10;
  v15 = v13;
  v14 = v12;
  sub_180015D0C(a1, 36, (int)"mincore\\featuretuning\\lib\\fc_api.cpp", 0, v10, a6, (__int64)&v14, v10);
  return v8;
}
