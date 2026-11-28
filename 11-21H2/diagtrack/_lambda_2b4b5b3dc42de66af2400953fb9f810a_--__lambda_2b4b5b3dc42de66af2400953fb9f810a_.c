/*
 * XREFs of _lambda_2b4b5b3dc42de66af2400953fb9f810a_::__lambda_2b4b5b3dc42de66af2400953fb9f810a_ @ 0x1801E8B48
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1801EDD40 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO__ea_1801EDD40.c)
 *     std::_Func_impl_no_alloc__lambda_2b4b5b3dc42de66af2400953fb9f810a__void_long__GUID__GUID_::_Delete_this @ 0x1801FF210 (std--_Func_impl_no_alloc__lambda_2b4b5b3dc42de66af2400953fb9f810a__void_long__GUID__GUID_--_Dele.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_2b4b5b3dc42de66af2400953fb9f810a_::__lambda_2b4b5b3dc42de66af2400953fb9f810a_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)a1[3];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(a1);
}
