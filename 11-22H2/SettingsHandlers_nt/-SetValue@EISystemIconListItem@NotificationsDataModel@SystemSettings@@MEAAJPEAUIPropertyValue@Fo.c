/*
 * XREFs of ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800B38D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800328DC (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??$EmojiAndMoreIconSettingsChanged@AEAHAEAH@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAXAEAH0@Z @ 0x1800AB014 (--$EmojiAndMoreIconSettingsChanged@AEAHAEAH@NotificationSettingsDesktopTelemetry@NotificationsDa.c)
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA?A_PXZ @ 0x1800AF87C (--$start_and_watch_errors@V-$tip_test@U_tip_EISystemIconSettingsChangedTest@@@tip@@@tip@@YA-A_PX.c)
 *     ??1?$test_data_control@U_tip_EISystemIconSettingsLoadedTest@@@tip@@QEAA@XZ @ 0x1800B1088 (--1-$test_data_control@U_tip_EISystemIconSettingsLoadedTest@@@tip@@QEAA@XZ.c)
 *     ??1?$test_watcher@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA@XZ @ 0x1800B10C8 (--1-$test_watcher@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA@XZ.c)
 *     ?GetEIIconVisibility@@YAKXZ @ 0x1800B2738 (-GetEIIconVisibility@@YAKXZ.c)
 *     ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z @ 0x1800B37A4 (-SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K.c)
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x1800B4F88 (-begin_update@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800B503C (-complete@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::SetValue(
        SystemSettings::NotificationsDataModel::EISystemIconListItem *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  HKEY v3; // rdx
  SystemSettings::NotificationsDataModel::EISystemIconListItem *v4; // rcx
  int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ebx
  __int64 v11[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v12[48]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  unsigned int v15; // [rsp+88h] [rbp+18h] BYREF
  int EIIconVisibility; // [rsp+90h] [rbp+20h] BYREF

  EIIconVisibility = GetEIIconVisibility();
  tip::start_and_watch_errors<tip::tip_test<_tip_EISystemIconSettingsChangedTest>>((struct wil::details::IFailureCallback *)v12);
  v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 88LL))(
         a2,
         &v15);
  if ( v5 >= 0 )
  {
    v8 = SystemSettings::NotificationsDataModel::EISystemIconListItem::SetRegistryValue(v4, v3, v15);
    v9 = v8;
    if ( v8 >= 0 )
    {
      tip::details::test_common_data<1>::complete(v13 + 8);
      SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::EmojiAndMoreIconSettingsChanged<int &,int &>(
        &EIIconVisibility,
        (int *)&v15);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\eisystemiconlistitem.cpp",
        (const char *)(unsigned int)v8);
      v5 = v9;
    }
  }
  else
  {
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
      v11,
      &v13);
    v6 = v11[0];
    tip::details::test_common_data<1>::begin_update(v11[0] + 8);
    v7 = v6 + 184;
    if ( !v6 )
      v7 = 8LL;
    *(_BYTE *)v7 = 1;
    tip::test_data_control<_tip_EISystemIconSettingsLoadedTest>::~test_data_control<_tip_EISystemIconSettingsLoadedTest>(v11);
    tip::details::test_common_data<1>::complete(v13 + 8);
  }
  tip::test_watcher<_tip_DesktopStickerEditorLaunchTest>::~test_watcher<_tip_DesktopStickerEditorLaunchTest>((__int64)v12);
  return (unsigned int)v5;
}
