/*
 * XREFs of _lambda_91e47a9fc975b30a75e974432a006c87_::__lambda_91e47a9fc975b30a75e974432a006c87_ @ 0x1801F5B54
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1801FAFE0 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO__ea_1801FAFE0.c)
 *     std::_Func_impl_no_alloc__lambda_91e47a9fc975b30a75e974432a006c87__void_long__GUID__GUID_::_Delete_this @ 0x180209630 (std--_Func_impl_no_alloc__lambda_91e47a9fc975b30a75e974432a006c87__void_long__GUID__GUID_--_Dele.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_91e47a9fc975b30a75e974432a006c87_::__lambda_91e47a9fc975b30a75e974432a006c87_(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(); // rcx

  v2 = (__int64 (__fastcall ***)())a1[3];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(a1);
}
