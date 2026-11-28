/*
 * XREFs of sub_1800EB454 @ 0x1800EB454
 * Callers:
 *     sub_1800EADB0 @ 0x1800EADB0 (sub_1800EADB0.c)
 * Callees:
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_1800EBE10 @ 0x1800EBE10 (sub_1800EBE10.c)
 *     sub_1800EC670 @ 0x1800EC670 (sub_1800EC670.c)
 *     sub_1800F04C8 @ 0x1800F04C8 (sub_1800F04C8.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall sub_1800EB454(__int64 a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 312);
  v3 = 1;
  if ( !*(_QWORD *)(a1 + 312) )
    goto LABEL_6;
  sub_1800EBE10(a1, &v4);
  if ( !*v1 || *(_DWORD *)*v1 != 1 )
  {
    v3 = 0;
    sub_1800F04C8(v1);
  }
  sub_180068324(&v4);
  if ( v3 )
  {
LABEL_6:
    if ( **(_DWORD **)(a1 + 48) == 1 )
    {
      sub_1800EC670();
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
  }
}
