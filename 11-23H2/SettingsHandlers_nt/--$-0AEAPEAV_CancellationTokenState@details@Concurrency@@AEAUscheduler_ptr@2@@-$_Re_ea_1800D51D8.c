/*
 * XREFs of ??$?0AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@2@@?$_Ref_count_obj2@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@Concurrency@@AEAUscheduler_ptr@4@@Z @ 0x1800D51D8
 * Callers:
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800DBC60 (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800328DC (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x18005E9F8 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>::_Ref_count_obj2<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9
  std::_Ref_count_base *v7; // rcx
  std::_Ref_count_base *v9[3]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>::`vftable';
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    v9,
    a3);
  v9[2] = *(std::_Ref_count_base **)(v4 + 16);
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    v10,
    v9);
  v10[2] = v5;
  Concurrency::details::_Task_impl_base::_Task_impl_base(a1 + 16, v6, v10);
  v7 = v9[1];
  *(_QWORD *)(a1 + 16) = &Concurrency::details::_Task_impl<wil::cloud_store_save_result>::`vftable';
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return a1;
}
