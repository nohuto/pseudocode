/*
 * XREFs of ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z
 * Callers:
 *     ?DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ
 *     ?Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$?0V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@$0A@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAA@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@0AEBV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Notify@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAURadialControllerNotificationItem@RadialControllerSettings@3@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // r9
  __int128 *v5; // r15
  __int128 *v6; // rdi
  __int128 *v7; // rcx
  __int128 *v8; // rsi
  __int128 *v9; // rdx
  __int128 *v10; // rax
  __int128 *v11; // rax
  __int128 *v12; // rbx
  const char *v13; // r9
  __int64 result; // rax
  __int128 *v15; // [rsp+40h] [rbp-68h] BYREF
  __int128 *v16; // [rsp+48h] [rbp-60h]
  int v17; // [rsp+58h] [rbp-50h] BYREF
  __int128 *v18; // [rsp+60h] [rbp-48h]
  __int128 *v19; // [rsp+68h] [rbp-40h]
  __int64 v20; // [rsp+70h] [rbp-38h]
  __int128 *v21; // [rsp+78h] [rbp-30h]
  __int64 v22; // [rsp+80h] [rbp-28h]
  char v23; // [rsp+88h] [rbp-20h]
  int v24; // [rsp+8Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  char v26; // [rsp+B0h] [rbp+8h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    377,
    "EnumerateCustomizedApps: count=%d",
    *(_QWORD *)(a1 + 344));
  try
  {
    std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
      (_QWORD **)&v15,
      **(_QWORD **)(a1 + 336),
      *(_QWORD *)(a1 + 336));
    LOBYTE(v4) = v26;
    std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      v15,
      v16,
      ((char *)v16 - (char *)v15) >> 7,
      v4);
    v12 = v15;
    v5 = v16;
    while ( v12 != v5 )
    {
      v6 = v12 + 4;
      v7 = v12 + 4;
      if ( *((_QWORD *)v12 + 11) >= 8uLL )
      {
        v7 = *(__int128 **)v6;
      }
      v8 = v12 + 2;
      v9 = v12 + 2;
      if ( *((_QWORD *)v12 + 7) >= 8uLL )
      {
        v9 = *(__int128 **)v8;
      }
      v10 = v12;
      if ( *((_QWORD *)v12 + 3) >= 8uLL )
      {
        v10 = *(__int128 **)v12;
      }
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        396,
        "EnumerateCustomizedApps: appId=%ws, friendlyName=%ws, imagePath=%ws",
        v10,
        v9,
        v7);
      v20 = 0LL;
      v22 = 0LL;
      v23 = 0;
      v24 = 0;
      v17 = 1;
      v11 = v12;
      if ( *((_QWORD *)v12 + 3) >= 8uLL )
      {
        v11 = *(__int128 **)v12;
      }
      v18 = v11;
      if ( *((_QWORD *)v12 + 7) >= 8uLL )
      {
        v8 = *(__int128 **)v8;
      }
      v19 = v8;
      if ( *((_QWORD *)v12 + 11) >= 8uLL )
      {
        v6 = *(__int128 **)v6;
      }
      v21 = v6;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v17);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl) )
      {
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Notify(
          a1,
          (__int64)L"RadialControllerCustomizedAppsCollection",
          (__int64)&v17);
      }
      v12 += 8;
    }
    std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Tidy((__int64)&v15);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x19E,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                           v13);
  }
  return result;
}
