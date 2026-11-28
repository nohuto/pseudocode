/*
 * XREFs of sub_1800117A8 @ 0x1800117A8
 * Callers:
 *     sub_180011694 @ 0x180011694 (sub_180011694.c)
 * Callees:
 *     sub_1800117F8 @ 0x1800117F8 (sub_1800117F8.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800117A8(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1800117F8(a2);
  if ( result )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result + 16))(a1, a2, 0LL);
  return result;
}
