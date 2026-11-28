/*
 * XREFs of _lambda_2d02c1cec68aa59be04537d59abb6d08_::__lambda_2d02c1cec68aa59be04537d59abb6d08_ @ 0x1801E8B74
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801EBEF0 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     std::_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__GUID__GUID_::_Delete_this @ 0x1801FF250 (std--_Func_impl_no_alloc__lambda_2d02c1cec68aa59be04537d59abb6d08__void_long__GUID__GUID_--_Dele.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::dtor$20 @ 0x18032062A (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_1_--dtor$20.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_2d02c1cec68aa59be04537d59abb6d08_::__lambda_2d02c1cec68aa59be04537d59abb6d08_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base *v6; // rcx

  v2 = (std::_Ref_count_base *)a1[11];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)a1[9];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (std::_Ref_count_base *)a1[7];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = (std::_Ref_count_base *)a1[5];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  v6 = (std::_Ref_count_base *)a1[3];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(a1);
}
