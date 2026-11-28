/*
 * XREFs of sub_1C0026920 @ 0x1C0026920
 * Callers:
 *     sub_1C0019A14 @ 0x1C0019A14 (sub_1C0019A14.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0026920(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r11
  unsigned int v4; // r9d
  unsigned int (__fastcall *v5)(_QWORD, __int64, __int64, _QWORD, __int64, _QWORD); // r10

  v3 = 0LL;
  v4 = 5;
  if ( a3 )
    v3 = *(_QWORD *)(a3 + 88);
  v5 = *(unsigned int (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64, _QWORD))(a1[137] + 768LL);
  if ( v5 )
    return v5(a1[136], a2 + 424, a2 + 712, a1[658], v3, *(_QWORD *)(a2 + 496));
  return v4;
}
