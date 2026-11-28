/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@std@@XZ @ 0x1800B5430
 * Callers:
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA?A_PXZ @ 0x1800AEC28 (--$open_and_watch_errors@V-$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA-A_PXZ.c)
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA?A_PXZ @ 0x1800AF87C (--$start_and_watch_errors@V-$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA-A_PX.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036018 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@std@@QEAA@XZ @ 0x1800AA974 (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@t.c)
 */

_QWORD *__fastcall tip::tip_test<_tip_EISystemIconSettingsChangedTest>::ensure_data(_QWORD *a1)
{
  void *v2; // rax
  std::_Ref_count_base *v3; // rax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-10h]

  if ( !*a1 )
  {
    v2 = operator new(0xD0uLL);
    v3 = (std::_Ref_count_base *)std::_Ref_count_obj2<tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_EISystemIconSettingsChangedTest>>((__int64)v2);
    v5 = (__int64)v3 + 16;
    v6 = v3;
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
      a1,
      &v5);
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
  }
  return a1;
}
