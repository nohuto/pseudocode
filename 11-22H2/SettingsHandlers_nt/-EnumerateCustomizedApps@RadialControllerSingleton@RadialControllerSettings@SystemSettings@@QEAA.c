/*
 * XREFs of ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x1801F9F9C
 * Callers:
 *     ?DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801E11D0 (-DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Sy.c)
 *     ?Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801E3DA0 (-Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801E3890 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAA_NXZ @ 0x1801E619C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@d.c)
 *     ??$?0V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@$0A@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAA@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@0AEBV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@1@@Z @ 0x1801EC940 (--$-0V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_t.c)
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801F41E8 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     ?Notify@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAURadialControllerNotificationItem@RadialControllerSettings@3@@Z @ 0x1801FA69C (-Notify@-$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemS.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEAAXXZ @ 0x1801FD840 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialCon.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps(
        __int64 a1,
        __int64 a2)
{
  char *v4; // r15
  char *v5; // rdi
  char *v6; // rcx
  char *v7; // rsi
  char *v8; // rdx
  char *v9; // rax
  char *v10; // rax
  char *v11; // rbx
  const char *v12; // r9
  __int64 result; // rax
  char *v14; // [rsp+40h] [rbp-68h] BYREF
  char *v15; // [rsp+48h] [rbp-60h]
  int v16; // [rsp+58h] [rbp-50h] BYREF
  char *v17; // [rsp+60h] [rbp-48h]
  char *v18; // [rsp+68h] [rbp-40h]
  __int64 v19; // [rsp+70h] [rbp-38h]
  char *v20; // [rsp+78h] [rbp-30h]
  __int64 v21; // [rsp+80h] [rbp-28h]
  char v22; // [rsp+88h] [rbp-20h]
  int v23; // [rsp+8Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  char v25; // [rsp+B0h] [rbp+8h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x179u,
    "EnumerateCustomizedApps: count=%d",
    *(_QWORD *)(a1 + 344));
  try
  {
    std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
      &v14,
      **(_QWORD ***)(a1 + 336),
      *(_QWORD **)(a1 + 336));
    std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      v14,
      v15,
      (v15 - v14) >> 7,
      v25);
    v11 = v14;
    v4 = v15;
    while ( v11 != v4 )
    {
      v5 = v11 + 64;
      v6 = v11 + 64;
      if ( *((_QWORD *)v11 + 11) >= 8uLL )
        v6 = *(char **)v5;
      v7 = v11 + 32;
      v8 = v11 + 32;
      if ( *((_QWORD *)v11 + 7) >= 8uLL )
        v8 = *(char **)v7;
      v9 = v11;
      if ( *((_QWORD *)v11 + 3) >= 8uLL )
        v9 = *(char **)v11;
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        0x18Cu,
        "EnumerateCustomizedApps: appId=%ws, friendlyName=%ws, imagePath=%ws",
        v9,
        v8,
        v6);
      v19 = 0LL;
      v21 = 0LL;
      v22 = 0;
      v23 = 0;
      v16 = 1;
      v10 = v11;
      if ( *((_QWORD *)v11 + 3) >= 8uLL )
        v10 = *(char **)v11;
      v17 = v10;
      if ( *((_QWORD *)v11 + 7) >= 8uLL )
        v7 = *(char **)v7;
      v18 = v7;
      if ( *((_QWORD *)v11 + 11) >= 8uLL )
        v5 = *(char **)v5;
      v20 = v5;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v16);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl) )
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Notify(
          a1,
          L"RadialControllerCustomizedAppsCollection",
          &v16);
      v11 += 128;
    }
    std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Tidy(&v14);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x19E,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                           v12);
  }
  return result;
}
