/*
 * XREFs of ?fire_change_event@registry_store@fc@@AEAAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z @ 0x1800E68B8
 * Callers:
 *     ?on_reload_change_tracking_list_changed@registry_store@fc@@QEAAXXZ @ 0x1800E73A4 (-on_reload_change_tracking_list_changed@registry_store@fc@@QEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall fc::registry_store::fire_change_event(__int64 a1, __int64 a2)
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
