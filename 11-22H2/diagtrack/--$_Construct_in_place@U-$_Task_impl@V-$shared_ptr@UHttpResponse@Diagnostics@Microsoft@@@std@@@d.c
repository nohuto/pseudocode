/*
 * XREFs of ??$_Construct_in_place@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@std@@YAXAEAU?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@AEAPEAV_CancellationTokenState@23@AEAUscheduler_ptr@3@@Z @ 0x180155AA4
 * Callers:
 *     ?_CreateImpl@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800535D4 (-_CreateImpl@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAAX.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z @ 0x1800536E4 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@Uscheduler_ptr@2@@Z.c)
 */

void __fastcall std::_Construct_in_place<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>,Concurrency::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 (__fastcall ***v7)(); // rcx
  std::_Ref_count_base *v8[3]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v9[4]; // [rsp+38h] [rbp-20h] BYREF

  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v8,
    a3);
  v8[2] = *(std::_Ref_count_base **)(v4 + 16);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v9,
    v8);
  v9[2] = v5;
  Concurrency::details::_Task_impl_base::_Task_impl_base((__int64)a1, v6, v9);
  v7 = (__int64 (__fastcall ***)())v8[1];
  *a1 = &Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::`vftable';
  a1[46] = 0LL;
  a1[47] = 0LL;
  a1[55] = 0LL;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
