/*
 * XREFs of sub_1800EE0C8 @ 0x1800EE0C8
 * Callers:
 *     sub_1800EEBB4 @ 0x1800EEBB4 (sub_1800EEBB4.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EE0C8(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v5; // rdi

  v2 = *(_QWORD *)(a1 + 1352);
  result = *(_QWORD *)(a1 + 1368);
  v5 = v2 + 24 * result;
  while ( v2 != v5 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))v2)(*(_QWORD *)(v2 + 8), a2);
    v2 += 24LL;
  }
  return result;
}
