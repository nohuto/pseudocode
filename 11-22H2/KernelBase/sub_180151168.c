/*
 * XREFs of sub_180151168 @ 0x180151168
 * Callers:
 *     sub_18000DB80 @ 0x18000DB80 (sub_18000DB80.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_1801572AC @ 0x1801572AC (sub_1801572AC.c)
 * Callees:
 *     sub_180015D0C @ 0x180015D0C (sub_180015D0C.c)
 *     sub_180016A54 @ 0x180016A54 (sub_180016A54.c)
 *     sub_18007CDA0 @ 0x18007CDA0 (sub_18007CDA0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1800F32B3 (__chkstk_0.c)
 */

__int64 __fastcall sub_180151168(int a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v14; // [rsp+50h] [rbp-1048h]
  int v15; // [rsp+58h] [rbp-1040h]
  __int64 v16; // [rsp+60h] [rbp-1038h] BYREF
  int v17; // [rsp+68h] [rbp-1030h]
  _WORD v18[2048]; // [rsp+70h] [rbp-1028h] BYREF

  LODWORD(v14) = a7;
  HIDWORD(v14) = sub_18007CDA0(a7);
  LOBYTE(v15) = 0;
  v16 = v14;
  v17 = v15;
  sub_180016A54(v18, v10, v11, v12);
  return sub_180015D0C(a1, a2, a3, 0, 0LL, a6, (__int64)&v16, (__int64)v18);
}
