/*
 * XREFs of sub_1801744C8 @ 0x1801744C8
 * Callers:
 *     sub_1801749AC @ 0x1801749AC (sub_1801749AC.c)
 * Callees:
 *     sub_180016A54 @ 0x180016A54 (sub_180016A54.c)
 *     sub_18007CDA0 @ 0x18007CDA0 (sub_18007CDA0.c)
 *     __chkstk_0 @ 0x1800F32B3 (__chkstk_0.c)
 *     sub_180136E3C @ 0x180136E3C (sub_180136E3C.c)
 */

void __fastcall __noreturn sub_1801744C8(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r9d
  int v16; // [rsp+20h] [rbp-1068h]
  __int64 v17; // [rsp+50h] [rbp-1038h]
  int v18; // [rsp+58h] [rbp-1030h]
  __int64 v19; // [rsp+60h] [rbp-1028h] BYREF
  int v20; // [rsp+68h] [rbp-1020h]
  _WORD v21[2060]; // [rsp+70h] [rbp-1018h] BYREF

  LODWORD(v17) = -2147418113;
  HIDWORD(v17) = sub_18007CDA0(-2147418113);
  LOBYTE(v18) = 0;
  v19 = v17;
  v20 = v18;
  sub_180016A54(v21, v12, v13, v14);
  sub_180136E3C(a1, a2, a3, v15, v16, a6, (__int64)&v19, (__int64)v21);
}
