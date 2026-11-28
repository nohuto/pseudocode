/*
 * XREFs of sub_180003074 @ 0x180003074
 * Callers:
 *     sub_180002DE0 @ 0x180002DE0 (sub_180002DE0.c)
 *     sub_180073ED8 @ 0x180073ED8 (sub_180073ED8.c)
 *     sub_1800EA934 @ 0x1800EA934 (sub_1800EA934.c)
 *     sub_1800EAD60 @ 0x1800EAD60 (sub_1800EAD60.c)
 *     sub_1800EAE0C @ 0x1800EAE0C (sub_1800EAE0C.c)
 *     sub_1800EB218 @ 0x1800EB218 (sub_1800EB218.c)
 *     sub_1800ED9E4 @ 0x1800ED9E4 (sub_1800ED9E4.c)
 *     sub_1800EE8D8 @ 0x1800EE8D8 (sub_1800EE8D8.c)
 *     sub_1800EFC30 @ 0x1800EFC30 (sub_1800EFC30.c)
 *     sub_1800F1544 @ 0x1800F1544 (sub_1800F1544.c)
 *     sub_1800F1C98 @ 0x1800F1C98 (sub_1800F1C98.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180003074(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  return result;
}
