/*
 * XREFs of sub_180136E74 @ 0x180136E74
 * Callers:
 *     sub_18013A384 @ 0x18013A384 (sub_18013A384.c)
 *     sub_180174A10 @ 0x180174A10 (sub_180174A10.c)
 * Callees:
 *     sub_18007CDA0 @ 0x18007CDA0 (sub_18007CDA0.c)
 *     sub_180136E3C @ 0x180136E3C (sub_180136E3C.c)
 *     sub_180138C54 @ 0x180138C54 (sub_180138C54.c)
 */

void __fastcall __noreturn sub_180136E74(int a1, int a2, int a3, int a4, int a5, __int64 a6)
{
  int v9; // eax
  int v10; // r9d
  int v11; // [rsp+20h] [rbp-58h]
  __int64 v12; // [rsp+50h] [rbp-28h]
  int v13; // [rsp+58h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp-18h] BYREF
  int v15; // [rsp+68h] [rbp-10h]

  v9 = sub_180138C54(a1, a2, a3, a4);
  if ( v9 > 0 )
    v9 = (unsigned __int16)v9 | 0x80070000;
  LODWORD(v12) = v9;
  HIDWORD(v12) = sub_18007CDA0(v9);
  LOBYTE(v13) = 0;
  v15 = v13;
  v14 = v12;
  sub_180136E3C(a1, a2, a3, v10, v11, a6, (__int64)&v14, 0LL);
}
