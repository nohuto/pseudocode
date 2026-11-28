/*
 * XREFs of ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801364A0
 * Callers:
 *     ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x18012FCBC (--$-0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_25f664e58d51251c3b0cb88d36936528_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_25f664e58d51251c3b0cb88d36936528_@@@Z @ 0x18021A420 (--$-0V_lambda_25f664e58d51251c3b0cb88d36936528_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@Z @ 0x18021A630 (--$-0V_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_336c7c013729acc4832deb5947c61f37_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_336c7c013729acc4832deb5947c61f37_@@@Z @ 0x180227280 (--$-0V_lambda_336c7c013729acc4832deb5947c61f37_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z @ 0x180243184 (--$-0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$?0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@Z @ 0x180243280 (--$-0V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180058D54 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005AF30 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x1800AA7B0 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@?$_Ref_count_obj2@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z @ 0x18012FC00 (--$-0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@-$_Re_ea_18012FC00.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r8
  std::_Ref_count_base *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  std::_Ref_count_base *v10; // rcx
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  std::_Ref_count_base *v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+80h] [rbp+20h] BYREF
  __int64 *v18; // [rsp+88h] [rbp+28h]
  _QWORD *v19; // [rsp+90h] [rbp+30h]

  v19 = a3;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    &v14,
    a3);
  v16 = *(_QWORD *)(v6 + 16);
  v18 = &v14;
  v17 = a2;
  v18 = (__int64 *)operator new(0x170uLL);
  v7 = (std::_Ref_count_base *)std::_Ref_count_obj2<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>::_Ref_count_obj2<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>(
                                 (__int64)v18,
                                 (__int64)&v17,
                                 &v14);
  v12 = (__int64)v7 + 16;
  v13 = v7;
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
    a1,
    &v12);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  if ( a2 != 2 )
  {
    v8 = *a1;
    v11 = 0LL;
    v9 = a1[1];
    if ( v9 )
    {
      *(_QWORD *)&v11 = v8;
      *((_QWORD *)&v11 + 1) = v9;
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 12));
    }
    Concurrency::details::_Task_impl_base::_RegisterCancellation(v8, &v11);
  }
  v10 = (std::_Ref_count_base *)a3[1];
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
}
