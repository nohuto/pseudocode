/*
 * XREFs of sub_180015E14 @ 0x180015E14
 * Callers:
 *     sub_180015A38 @ 0x180015A38 (sub_180015A38.c)
 *     sub_180015AF0 @ 0x180015AF0 (sub_180015AF0.c)
 *     sub_1801510A4 @ 0x1801510A4 (sub_1801510A4.c)
 *     sub_180152584 @ 0x180152584 (sub_180152584.c)
 * Callees:
 *     sub_180015EB4 @ 0x180015EB4 (sub_180015EB4.c)
 *     sub_180016A54 @ 0x180016A54 (sub_180016A54.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1800F32B3 (__chkstk_0.c)
 */

__int64 __fastcall sub_180015E14(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  int v11; // ebp
  int v12; // r9d
  _BYTE v14[4096]; // [rsp+50h] [rbp-1038h] BYREF

  v11 = a2;
  sub_180016A54(v14, a2, a8, a9);
  return sub_180015EB4(a1, v11, a3, v12);
}
