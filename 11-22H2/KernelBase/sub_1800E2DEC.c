/*
 * XREFs of sub_1800E2DEC @ 0x1800E2DEC
 * Callers:
 *     TestClose @ 0x18008A300 (TestClose.c)
 * Callees:
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_1800E0644 @ 0x1800E0644 (sub_1800E0644.c)
 */

void __fastcall sub_1800E2DEC(_RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 v2; // rbx
  _RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v2 = qword_180383D58;
  sub_18006D300((_RTL_SRWLOCK *)qword_180383D58, &v4);
  sub_1800E0644(v2, a2, 0LL);
  sub_180068324(&v4);
}
