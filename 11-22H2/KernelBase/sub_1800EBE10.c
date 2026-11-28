/*
 * XREFs of sub_1800EBE10 @ 0x1800EBE10
 * Callers:
 *     sub_1800EB454 @ 0x1800EB454 (sub_1800EB454.c)
 *     sub_1800EBEA0 @ 0x1800EBEA0 (sub_1800EBEA0.c)
 *     sub_1800EC6D4 @ 0x1800EC6D4 (sub_1800EC6D4.c)
 *     sub_1800F1C64 @ 0x1800F1C64 (sub_1800F1C64.c)
 * Callees:
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 */

_RTL_SRWLOCK **__fastcall sub_1800EBE10(__int64 a1, _RTL_SRWLOCK **a2)
{
  _RTL_SRWLOCK *v2; // rcx
  _RTL_SRWLOCK *v4; // rax
  _RTL_SRWLOCK **v5; // rcx
  int v6; // edx
  int v7; // edi
  _RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF
  _RTL_SRWLOCK *v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_RTL_SRWLOCK **)(a1 + 312);
  if ( v2 )
  {
    sub_18006D300(v2 + 32, &v9);
    v4 = v9;
    v5 = &v9;
    v6 = 0;
    v7 = 1;
  }
  else
  {
    v4 = 0LL;
    v5 = &v10;
    v7 = 0;
    v6 = 2;
  }
  *v5 = 0LL;
  *a2 = v4;
  if ( v6 )
    sub_180068324(&v10);
  if ( v7 )
    sub_180068324(&v9);
  return a2;
}
