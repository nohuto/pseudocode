/*
 * XREFs of ??0?$test_watcher@U_tip_EISystemIconSettingsChangedTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@std@@@Z @ 0x1800B000C
 * Callers:
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA?A_PXZ @ 0x1800AEC28 (--$open_and_watch_errors@V-$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA-A_PXZ.c)
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_EISystemIconSettingsLoadedTest@@@tip@@@tip@@YA?A_PXZ @ 0x1800AECC4 (--$open_and_watch_errors@V-$tip_test@U_tip_EISystemIconSettingsLoadedTest@@@tip@@@tip@@YA-A_PXZ.c)
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA?A_PXZ @ 0x1800AF87C (--$start_and_watch_errors@V-$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA-A_PX.c)
 *     ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800B2D00 (-GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800328DC (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800B06F8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 */

struct wil::details::IFailureCallback *__fastcall tip::test_watcher<_tip_EISystemIconSettingsChangedTest>::test_watcher<_tip_EISystemIconSettingsChangedTest>(
        struct wil::details::IFailureCallback *a1,
        _QWORD *a2)
{
  *(_QWORD *)a1 = &tip::test_watcher<_tip_EISystemIconSettingsLoadedTest>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    0LL,
    *a2 != 0LL);
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    (_QWORD *)a1 + 6,
    a2);
  return a1;
}
