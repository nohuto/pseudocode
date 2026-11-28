/*
 * XREFs of sub_1800EDC18 @ 0x1800EDC18
 * Callers:
 *     sub_1800EAD40 @ 0x1800EAD40 (sub_1800EAD40.c)
 *     sub_1800EE8D8 @ 0x1800EE8D8 (sub_1800EE8D8.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EDC18(__int64 (__fastcall ***a1)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a1 )
    return (**a1)(a1, 1LL);
  return result;
}
