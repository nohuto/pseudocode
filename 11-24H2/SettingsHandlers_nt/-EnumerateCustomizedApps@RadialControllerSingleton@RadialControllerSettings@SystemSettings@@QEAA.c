/*
 * XREFs of ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x18024FD88
 * Callers:
 *     ?DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x180238BC0 (-DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Sy.c)
 *     ?Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18023B440 (-Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002E43C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18023BA14 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@w.c)
 *     ??$_Construct_n@V?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@V12@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEAAX_K$$QEAV?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@1@Z @ 0x1802481D8 (--$_Construct_n@V-$_Tree_unchecked_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ba.c)
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18024A4B0 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18024E28C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_18024E28C.c)
 *     ?Notify@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAURadialControllerNotificationItem@RadialControllerSettings@3@@Z @ 0x1802504D4 (-Notify@-$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemS.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEAAXXZ @ 0x180253460 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialCon.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // r9
  __int64 v5; // rax
  unsigned __int64 v6; // r10
  _QWORD *v7; // r15
  _QWORD *v8; // rdi
  _QWORD *v9; // rcx
  _QWORD *v10; // rsi
  _QWORD *v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // r9
  _QWORD *i; // rbx
  const char *v16; // r9
  __int64 result; // rax
  __int128 v18; // [rsp+40h] [rbp-78h] BYREF
  __int64 v19; // [rsp+50h] [rbp-68h]
  _QWORD v20[6]; // [rsp+58h] [rbp-60h] BYREF
  char v21; // [rsp+88h] [rbp-30h]
  __int16 v22; // [rsp+89h] [rbp-2Fh]
  char v23; // [rsp+8Bh] [rbp-2Dh]
  int v24; // [rsp+8Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v26; // [rsp+C0h] [rbp+8h] BYREF
  __int64 *v27; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+D8h] [rbp+20h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x179u,
    "EnumerateCustomizedApps: count=%d",
    *(_QWORD *)(a1 + 408));
  v4 = *(__int64 **)(a1 + 400);
  v5 = *v4;
  v18 = 0LL;
  v19 = 0LL;
  v28 = v5;
  v27 = v4;
  v26 = v5;
  v6 = 0LL;
  while ( (__int64 *)v5 != v4 )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>,std::_Iterator_base0>::operator++(&v26);
    v5 = v26;
  }
  try
  {
    std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Construct_n<std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>>,std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>>>(
      &v18,
      v6,
      &v28,
      (__int64 *)&v27);
    std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      v18,
      *((unsigned __int64 *)&v18 + 1),
      (__int64)(*((_QWORD *)&v18 + 1) - v18) >> 7,
      v26);
    v7 = (_QWORD *)*((_QWORD *)&v18 + 1);
    for ( i = (_QWORD *)v18; i != v7; i += 16 )
    {
      v8 = i + 8;
      v9 = i + 8;
      if ( i[11] > 7uLL )
        v9 = (_QWORD *)*v8;
      v10 = i + 4;
      v11 = i + 4;
      if ( i[7] > 7uLL )
        v11 = (_QWORD *)*v10;
      v12 = i;
      if ( i[3] > 7uLL )
        v12 = (_QWORD *)*i;
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        0x18Cu,
        "EnumerateCustomizedApps: appId=%ws, friendlyName=%ws, imagePath=%ws",
        v12,
        v11,
        v9);
      v20[0] = 1LL;
      v20[3] = 0LL;
      v20[5] = 0LL;
      v21 = 0;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v13 = i;
      if ( i[3] > 7uLL )
        v13 = (_QWORD *)*i;
      v20[1] = v13;
      if ( i[7] > 7uLL )
        v10 = (_QWORD *)*v10;
      v20[2] = v10;
      if ( i[11] > 7uLL )
        v8 = (_QWORD *)*v8;
      v20[4] = v8;
      (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 8LL))(a2, v20);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
        1u,
        3u,
        v14);
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Notify(
        a1,
        L"RadialControllerCustomizedAppsCollection",
        v20);
    }
    std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Tidy(&v18);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v26) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x19E,
                     (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                     v16);
    return (unsigned int)v26;
  }
  return result;
}
