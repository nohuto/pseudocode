/*
 * XREFs of sub_1800E2E3C @ 0x1800E2E3C
 * Callers:
 *     TestClose @ 0x18008A300 (TestClose.c)
 * Callees:
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_1800E074C @ 0x1800E074C (sub_1800E074C.c)
 */

void __fastcall sub_1800E2E3C(_RTL_SRWLOCK *a1, _DWORD *a2)
{
  __int64 v2; // rbx
  _RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v2 = qword_180383D60;
  sub_18006D300((_RTL_SRWLOCK *)qword_180383D60, &v4);
  sub_1800E074C(v2, a2);
  sub_180068324(&v4);
}
