/*
 * XREFs of sub_1800E60A4 @ 0x1800E60A4
 * Callers:
 *     sub_1800D8A00 @ 0x1800D8A00 (sub_1800D8A00.c)
 *     sub_1800E3BDC @ 0x1800E3BDC (sub_1800E3BDC.c)
 * Callees:
 *     sub_180041CE4 @ 0x180041CE4 (sub_180041CE4.c)
 *     sub_180068278 @ 0x180068278 (sub_180068278.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 */

_QWORD *__fastcall sub_1800E60A4(_QWORD *a1, _RTL_SRWLOCK *a2)
{
  _RTL_SRWLOCK **v4; // rax
  _RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  if ( !sub_180041CE4() )
  {
    v4 = sub_18006D300(a2, &v6);
    sub_180068278(a1, v4);
    sub_180068324(&v6);
  }
  return a1;
}
