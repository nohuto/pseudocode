/*
 * XREFs of sub_1800E521C @ 0x1800E521C
 * Callers:
 *     sub_1800E53AC @ 0x1800E53AC (sub_1800E53AC.c)
 * Callees:
 *     sub_1800E77C8 @ 0x1800E77C8 (sub_1800E77C8.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall __noreturn sub_1800E521C(__int64 a1)
{
  if ( qword_1803853E8 )
    qword_1803853E8();
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  sub_1800E77C8();
}
