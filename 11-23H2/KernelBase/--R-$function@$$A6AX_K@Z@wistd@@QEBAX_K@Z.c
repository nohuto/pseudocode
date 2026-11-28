/*
 * XREFs of ??R?$function@$$A6AX_K@Z@wistd@@QEBAX_K@Z @ 0x1800E3ACC
 * Callers:
 *     ?subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV?$vector_nothrow@Uchange_sequence@fc@@@2@@Z0@Z @ 0x1800E97C8 (-subscribe_changes@registry_store@fc@@QEAAPEAU__FC_CHANGES_SUBSCRIPTION__@2@P6AXPEAXAEBV-$vector.c)
 *     ?unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z @ 0x1800E9C84 (-unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180132C64 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wistd::function<void (unsigned __int64)>::operator()(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v2 = *(_QWORD *)(a1 + 112);
  if ( !v2 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(0LL);
  return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 32LL))(v2, &v4);
}
