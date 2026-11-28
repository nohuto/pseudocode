/*
 * XREFs of sub_1800EB1D8 @ 0x1800EB1D8
 * Callers:
 *     sub_1800EE4BC @ 0x1800EE4BC (sub_1800EE4BC.c)
 *     sub_1800EEBB4 @ 0x1800EEBB4 (sub_1800EEBB4.c)
 *     sub_1800F12F0 @ 0x1800F12F0 (sub_1800F12F0.c)
 *     sub_1800F1544 @ 0x1800F1544 (sub_1800F1544.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

__int64 __fastcall sub_1800EB1D8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  v3 = *(_QWORD *)(a1 + 112);
  if ( !v3 )
    sub_18013A374(0LL);
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, a2, &v5);
}
