/*
 * XREFs of sub_180136F00 @ 0x180136F00
 * Callers:
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 * Callees:
 *     sub_180015EB4 @ 0x180015EB4 (sub_180015EB4.c)
 *     sub_18007CDA0 @ 0x18007CDA0 (sub_18007CDA0.c)
 *     sub_180138C54 @ 0x180138C54 (sub_180138C54.c)
 */

__int64 __fastcall sub_180136F00(int a1, int a2, int a3, int a4, int a5, __int64 a6)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // r9d
  int v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+50h] [rbp-28h]
  int v15; // [rsp+58h] [rbp-20h]
  __int64 v16; // [rsp+60h] [rbp-18h] BYREF
  int v17; // [rsp+68h] [rbp-10h]

  v9 = sub_180138C54(a1, a2, a3, a4);
  v10 = v9;
  if ( v9 > 0 )
    v10 = (unsigned __int16)v9 | 0x80070000;
  LODWORD(v14) = v10;
  HIDWORD(v14) = sub_18007CDA0(v10);
  LOBYTE(v15) = 0;
  v17 = v15;
  v16 = v14;
  sub_180015EB4(a1, a2, a3, v11, v13, a6, (__int64)&v16, 0LL);
  return v10;
}
