/*
 * XREFs of sub_1800EA788 @ 0x1800EA788
 * Callers:
 *     sub_1800E8080 @ 0x1800E8080 (sub_1800E8080.c)
 *     sub_1800EA934 @ 0x1800EA934 (sub_1800EA934.c)
 *     sub_1800ED9E4 @ 0x1800ED9E4 (sub_1800ED9E4.c)
 *     sub_1800F0C58 @ 0x1800F0C58 (sub_1800F0C58.c)
 *     __FC_Report @ 0x1800F2180 (__FC_Report.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EA788(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(a2 + 112) )
  {
    *(_QWORD *)(a1 + 112) = a1 + 8;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 8LL))(*(_QWORD *)(a2 + 112));
  }
  else
  {
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  return a1;
}
