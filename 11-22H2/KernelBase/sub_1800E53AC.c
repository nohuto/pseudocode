/*
 * XREFs of sub_1800E53AC @ 0x1800E53AC
 * Callers:
 *     sub_1800D52A8 @ 0x1800D52A8 (sub_1800D52A8.c)
 * Callees:
 *     sub_1800D7EE8 @ 0x1800D7EE8 (sub_1800D7EE8.c)
 *     sub_1800E521C @ 0x1800E521C (sub_1800E521C.c)
 */

void __noreturn sub_1800E53AC()
{
  _QWORD *v0; // rax
  _QWORD v1[3]; // [rsp+20h] [rbp-18h] BYREF

  v0 = sub_1800D7EE8(v1);
  sub_1800E521C((__int64)v0);
}
