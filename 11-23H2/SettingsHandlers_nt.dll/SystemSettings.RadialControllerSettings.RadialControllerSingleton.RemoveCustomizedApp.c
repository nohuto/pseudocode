/*
 * XREFs of ?RemoveCustomizedApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z
 * Callers:
 *     ?DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@MEAAXXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Notify@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAURadialControllerNotificationItem@RadialControllerSettings@3@@Z
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ
 *     ?SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomizedApp(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        unsigned __int16 *a2)
{
  int v5; // [rsp+28h] [rbp-11h]
  int v6; // [rsp+30h] [rbp-9h] BYREF
  const unsigned __int16 *v7; // [rsp+38h] [rbp-1h]
  __int128 v8; // [rsp+40h] [rbp+7h]
  __int128 v9; // [rsp+50h] [rbp+17h]
  char v10; // [rsp+60h] [rbp+27h]
  int v11; // [rsp+64h] [rbp+2Bh]
  __int64 *v12[4]; // [rsp+68h] [rbp+2Fh] BYREF

  v11 = -1;
  v7 = a2;
  v10 = 0;
  v6 = 5;
  v8 = 0LL;
  v9 = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Notify(
    (__int64)this,
    (__int64)L"RadialControllerCustomizedAppsCollection",
    (__int64)&v6);
  v5 = v11;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    539,
    "RemoveCustomizedApp: appId=%ws, notificationIndex=%d",
    a2,
    v5);
  if ( v11 >= 0 )
  {
    v6 = 4;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Notify(
      (__int64)this,
      (__int64)L"RadialControllerCustomizedAppsCollection",
      (__int64)&v6);
    std::wstring::wstring((__int64)v12, a2);
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
      (__int64 *)this + 36,
      v12);
    std::wstring::_Tidy_deallocate((__int64)v12);
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
    std::wstring::wstring((__int64)v12, a2);
    std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::erase(
      (__int64 *)this + 42,
      v12);
    std::wstring::_Tidy_deallocate((__int64)v12);
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsCacheAsync(this);
  }
  return 0LL;
}
