/*
 * XREFs of sub_180136FB0 @ 0x180136FB0
 * Callers:
 *     sub_180138884 @ 0x180138884 (sub_180138884.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 * Callees:
 *     sub_18007CDA0 @ 0x18007CDA0 (sub_18007CDA0.c)
 *     sub_180136E3C @ 0x180136E3C (sub_180136E3C.c)
 */

void __fastcall __noreturn sub_180136FB0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, int a7)
{
  int v7; // r8d
  int v8; // r9d
  int v9; // r10d
  int v10; // [rsp+20h] [rbp-58h]
  __int64 v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+58h] [rbp-20h]
  __int64 v13; // [rsp+60h] [rbp-18h] BYREF
  int v14; // [rsp+68h] [rbp-10h]

  LODWORD(v11) = a7;
  HIDWORD(v11) = sub_18007CDA0(a7);
  LOBYTE(v12) = 0;
  v14 = v12;
  v13 = v11;
  sub_180136E3C(v9, v8, v7, v8, v10, a6, (__int64)&v13, 0LL);
}
