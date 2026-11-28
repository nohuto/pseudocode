/*
 * XREFs of sub_1800E2F98 @ 0x1800E2F98
 * Callers:
 *     TestCreate @ 0x180041C20 (TestCreate.c)
 * Callees:
 *     sub_180068278 @ 0x180068278 (sub_180068278.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_1800BB810 @ 0x1800BB810 (sub_1800BB810.c)
 */

_RTL_SRWLOCK *__fastcall sub_1800E2F98(_RTL_SRWLOCK *a1, int a2, char a3, unsigned int a4, __int64 a5, _OWORD *a6)
{
  __int64 v6; // rbx
  __int64 v10; // rdx
  _RTL_SRWLOCK *v11; // rax
  _RTL_SRWLOCK *v12; // rbx
  _RTL_SRWLOCK **v13; // rax
  _RTL_SRWLOCK *v15[3]; // [rsp+30h] [rbp-18h] BYREF
  _RTL_SRWLOCK *v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = a1;
  v6 = qword_180383D60;
  sub_18006D300((_RTL_SRWLOCK *)qword_180383D60, v15);
  v11 = (_RTL_SRWLOCK *)sub_1800BB810(a2, v10, (__int64 *)(v6 + 8), a5, a4, a6);
  v12 = v11;
  if ( (a3 & 1) != 0 )
  {
    v13 = sub_18006D300(v11 + 9, &v16);
    sub_180068278(&v12[10].Ptr, v13);
    sub_180068324(&v16);
  }
  sub_180068324(v15);
  return v12;
}
