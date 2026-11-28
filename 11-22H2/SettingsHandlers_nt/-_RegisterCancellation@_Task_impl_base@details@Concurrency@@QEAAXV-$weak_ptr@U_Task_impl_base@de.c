/*
 * XREFs of ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x18006529C
 * Callers:
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x180063F38 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x18006401C (-_CreateImpl@-$task@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800640E8 (-_CreateImpl@-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concur.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1800DBC60 (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 *     ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x180100B20 (-_CreateImpl@-$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801CA31C (-_CreateImpl@-$task@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wi.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801CA400 (-_CreateImpl@-$task@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801CF54C (-_CreateImpl@-$task@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@w.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801FCABC (-_CreateImpl@-$task@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Con.c)
 *     ?_CreateImpl@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801FCBC0 (-_CreateImpl@-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB9C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18005E088 (--0-$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x18005E91C (--0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800651E8 (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_Task_impl_base::_RegisterCancellation(__int64 a1, _QWORD *a2)
{
  std::_Ref_count_base *v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-10h]
  Concurrency::details::_CancellationTokenRegistration *v7; // [rsp+40h] [rbp+8h]

  std::weak_ptr<Concurrency::details::_Task_impl_base>::weak_ptr<Concurrency::details::_Task_impl_base>(&v5, a2);
  v7 = (Concurrency::details::_CancellationTokenRegistration *)operator new(0xD0uLL);
  Concurrency::details::_CancellationTokenRegistration::_CancellationTokenRegistration(v7);
  *(_QWORD *)v7 = &Concurrency::details::_CancellationTokenCallback<_lambda_be3e5d9dce35d2c8dbfa8485373731d5_>::`vftable';
  std::weak_ptr<Concurrency::details::_Task_impl_base>::weak_ptr<Concurrency::details::_Task_impl_base>(
    (_QWORD *)v7 + 24,
    &v5);
  *(_QWORD *)(a1 + 128) = v7;
  Concurrency::details::_CancellationTokenState::_RegisterCallback(
    *(Concurrency::details::_CancellationTokenState **)(a1 + 120),
    v7);
  if ( v6 )
    std::_Ref_count_base::_Decwref(v6);
  v4 = (std::_Ref_count_base *)a2[1];
  if ( v4 )
    std::_Ref_count_base::_Decwref(v4);
}
