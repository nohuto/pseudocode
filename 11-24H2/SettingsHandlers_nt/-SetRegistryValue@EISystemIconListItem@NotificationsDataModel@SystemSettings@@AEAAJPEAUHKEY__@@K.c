/*
 * XREFs of ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z @ 0x18010A9A0
 * Callers:
 *     ??0EISystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180109E5C (--0EISystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18010AAB0 (-SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800999E4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x180109158 (--$open_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@d.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x18010996C (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18010A1A0 (--1-$test_data_control@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18010A210 (--1-$test_watcher@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18010AB8C (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18010AD34 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18010B6E8 (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::SetRegistryValue(
        SystemSettings::NotificationsDataModel::EISystemIconListItem *this,
        volatile signed __int32 *a2,
        int a3)
{
  int v3; // edi
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  _BYTE v7[56]; // [rsp+28h] [rbp-29h] BYREF
  volatile signed __int32 *v8; // [rsp+60h] [rbp+Fh]
  _BYTE v9[56]; // [rsp+68h] [rbp+17h] BYREF
  volatile signed __int32 *v10; // [rsp+A0h] [rbp+4Fh]
  volatile signed __int32 *v11; // [rsp+C0h] [rbp+6Fh] BYREF

  v11 = a2;
  v3 = SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"EmojiAndMoreIconVisibilityState", a3);
  if ( v3 < 0 )
  {
    tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>>((struct wil::details::IFailureCallback *)v7);
    if ( (unsigned __int8)tip2::details::shared_data<1,0,0>::is_running(v8 + 2) )
    {
      v4 = v8;
      v11 = v8;
      if ( v8 )
        _InterlockedIncrement(v8 + 70);
      tip2::details::shared_data<1,0,0>::begin_update(v4 + 2);
      *((_BYTE *)v4 + 273) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>::~test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>((void **)&v11);
      tip2::details::shared_data<1,0,0>::complete_without_lock(v8 + 2);
    }
    else
    {
      tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>>((struct wil::details::IFailureCallback *)v9);
      v5 = v10;
      v11 = v10;
      if ( v10 )
        _InterlockedIncrement(v10 + 70);
      tip2::details::shared_data<1,0,0>::begin_update(v5 + 2);
      *((_BYTE *)v5 + 273) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>::~test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>((void **)&v11);
      tip2::details::shared_data<1,0,0>::complete_without_lock(v10 + 2);
      tip2::test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>::~test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>((__int64)v9);
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>::~test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>((__int64)v7);
  }
  return (unsigned int)v3;
}
