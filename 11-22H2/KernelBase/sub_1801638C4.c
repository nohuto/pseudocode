/*
 * XREFs of sub_1801638C4 @ 0x1801638C4
 * Callers:
 *     sub_1801636C0 @ 0x1801636C0 (sub_1801636C0.c)
 *     sub_180163920 @ 0x180163920 (sub_180163920.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801638C4(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, _QWORD, _QWORD); // r11
  __int64 result; // rax

  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a1 + 8);
  result = a4;
  if ( v4 )
    return v4(a2, a3, a4, *(_QWORD *)(a1 + 16));
  return result;
}
