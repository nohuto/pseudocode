/*
 * XREFs of sub_1800EB2DC @ 0x1800EB2DC
 * Callers:
 *     sub_1800F0FD8 @ 0x1800F0FD8 (sub_1800F0FD8.c)
 *     sub_1800F1494 @ 0x1800F1494 (sub_1800F1494.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

__int64 __fastcall sub_1800EB2DC(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v2 = *(_QWORD *)(a1 + 112);
  if ( !v2 )
    sub_18013A374(0LL);
  return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 32LL))(v2, &v4);
}
