/*
 * XREFs of ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z @ 0x1800B37A4
 * Callers:
 *     ??0EISystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800B01B0 (--0EISystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800B38D0 (-SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800328DC (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA?A_PXZ @ 0x1800AEC28 (--$open_and_watch_errors@V-$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA-A_PXZ.c)
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA?A_PXZ @ 0x1800AF87C (--$start_and_watch_errors@V-$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA-A_PX.c)
 *     ??1?$test_data_control@U_tip_EISystemIconSettingsLoadedTest@@@tip@@QEAA@XZ @ 0x1800B1088 (--1-$test_data_control@U_tip_EISystemIconSettingsLoadedTest@@@tip@@QEAA@XZ.c)
 *     ??1?$test_watcher@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA@XZ @ 0x1800B10C8 (--1-$test_watcher@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA@XZ.c)
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x1800B4F88 (-begin_update@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800B503C (-complete@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?is_running@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x1800B5B54 (-is_running@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::SetRegistryValue(
        SystemSettings::NotificationsDataModel::EISystemIconListItem *this,
        HKEY a2,
        int a3)
{
  signed int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v9[2]; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v10[48]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v11; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v12[48]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+47h] BYREF

  v3 = SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"EmojiAndMoreIconVisibilityState", a3);
  if ( v3 < 0 )
  {
    tip::open_and_watch_errors<tip::tip_test<_tip_EISystemIconSettingsChangedTest>>((struct wil::details::IFailureCallback *)v10);
    if ( v11 && (unsigned __int8)tip::details::test_common_data<1>::is_running(v11 + 8) )
    {
      std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
        v9,
        &v11);
      v4 = v9[0];
      tip::details::test_common_data<1>::begin_update(v9[0] + 8);
      v5 = v4 + 185;
      if ( !v4 )
        v5 = 9LL;
      *(_BYTE *)v5 = 1;
      tip::test_data_control<_tip_EISystemIconSettingsLoadedTest>::~test_data_control<_tip_EISystemIconSettingsLoadedTest>(v9);
      tip::details::test_common_data<1>::complete(v11 + 8);
    }
    else
    {
      tip::start_and_watch_errors<tip::tip_test<_tip_EISystemIconSettingsChangedTest>>((struct wil::details::IFailureCallback *)v12);
      std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
        v9,
        &v13);
      v6 = v9[0];
      tip::details::test_common_data<1>::begin_update(v9[0] + 8);
      v7 = v6 + 185;
      if ( !v6 )
        v7 = 9LL;
      *(_BYTE *)v7 = 1;
      tip::test_data_control<_tip_EISystemIconSettingsLoadedTest>::~test_data_control<_tip_EISystemIconSettingsLoadedTest>(v9);
      tip::details::test_common_data<1>::complete(v13 + 8);
      tip::test_watcher<_tip_DesktopStickerEditorLaunchTest>::~test_watcher<_tip_DesktopStickerEditorLaunchTest>((__int64)v12);
    }
    tip::test_watcher<_tip_DesktopStickerEditorLaunchTest>::~test_watcher<_tip_DesktopStickerEditorLaunchTest>((__int64)v10);
  }
  return (unsigned int)v3;
}
