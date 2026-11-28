/*
 * XREFs of ?GetEIIconVisibility@@YAKXZ @ 0x1800B2738
 * Callers:
 *     ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800B2D00 (-GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@.c)
 *     ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800B38D0 (-SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800328DC (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180056718 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_EISystemIconSettingsLoadedTest@@@tip@@@tip@@YA?A_PXZ @ 0x1800AECC4 (--$open_and_watch_errors@V-$tip_test@U_tip_EISystemIconSettingsLoadedTest@@@tip@@@tip@@YA-A_PXZ.c)
 *     ??1?$test_data_control@U_tip_EISystemIconSettingsLoadedTest@@@tip@@QEAA@XZ @ 0x1800B1088 (--1-$test_data_control@U_tip_EISystemIconSettingsLoadedTest@@@tip@@QEAA@XZ.c)
 *     ??1?$test_watcher@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA@XZ @ 0x1800B10C8 (--1-$test_watcher@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA@XZ.c)
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x1800B4F88 (-begin_update@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800B503C (-complete@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?is_running@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x1800B5B54 (-is_running@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 */

__int64 GetEIIconVisibility(void)
{
  __int64 result; // rax
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 v3[2]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v4[48]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v5[3]; // [rsp+60h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+80h] [rbp+8h] BYREF

  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"EmojiAndMoreIconVisibilityState", &v6) < 0 )
  {
    tip::open_and_watch_errors<tip::tip_test<_tip_EISystemIconSettingsLoadedTest>>((struct wil::details::IFailureCallback *)v4);
    if ( v5[0] && (unsigned __int8)tip::details::test_common_data<1>::is_running(v5[0] + 8LL) )
    {
      std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
        v3,
        v5);
      v1 = v3[0];
      tip::details::test_common_data<1>::begin_update(v3[0] + 8);
      v2 = v1 + 184;
      if ( !v1 )
        v2 = 8LL;
      *(_BYTE *)v2 = 1;
      tip::test_data_control<_tip_EISystemIconSettingsLoadedTest>::~test_data_control<_tip_EISystemIconSettingsLoadedTest>(v3);
      tip::details::test_common_data<1>::complete(v5[0] + 8LL);
    }
    tip::test_watcher<_tip_DesktopStickerEditorLaunchTest>::~test_watcher<_tip_DesktopStickerEditorLaunchTest>((__int64)v4);
    return 1LL;
  }
  result = v6;
  if ( v6 >= 3 )
    return 1LL;
  return result;
}
