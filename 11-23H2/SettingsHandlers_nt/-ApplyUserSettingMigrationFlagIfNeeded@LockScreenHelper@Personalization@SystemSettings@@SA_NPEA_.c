/*
 * XREFs of ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z @ 0x1801421CC
 * Callers:
 *     ?GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801482C0 (-GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1801013EC (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x180101D0C (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180105BB0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1801068CC (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ??$LockScreenWidgetMigrateDetailStatusCompleted@AEA_N@PersonalizeSettingsTelemetry@@SAXAEA_N@Z @ 0x180137790 (--$LockScreenWidgetMigrateDetailStatusCompleted@AEA_N@PersonalizeSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$set_value@H@reg@wil@@YAXPEAUHKEY__@@PEBG1AEBH@Z @ 0x18013CED4 (--$set_value@H@reg@wil@@YAXPEAUHKEY__@@PEBG1AEBH@Z.c)
 *     ??$try_get_value@I@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@I@std@@PEBG0K@Z @ 0x18013CFB0 (--$try_get_value@I@-$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA-AV-$o.c)
 *     ??0CuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@QEAA@XZ @ 0x18013DFB0 (--0CuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@.c)
 *     ??E?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@2345@@impl@winrt@@QEAA@XZ @ 0x1801408AC (--E-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@U-$IKeyValuePair@Uguid@winrt@.c)
 *     ?GetCollection@?$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTileCollectionManager@UICuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180145058 (-GetCollection@-$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTileCo.c)
 *     ?GetCustomProperty@?$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTile@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180145914 (-GetCustomProperty@-$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTi.c)
 *     ?GetTiles@?$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTileCollection@UICuratedTileCollection@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@XZ @ 0x180148260 (-GetTiles@-$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTileCollect.c)
 *     ?HasUserSeenLockScreenSinceLastOSSwap@LockScreenHelper@Personalization@SystemSettings@@SA_NXZ @ 0x180149650 (-HasUserSeenLockScreenSinceLastOSSwap@LockScreenHelper@Personalization@SystemSettings@@SA_NXZ.c)
 *     ?LockScreenWidgetStartMigrateDetailStatus@PersonalizeSettingsTelemetry@@SAXXZ @ 0x18014C410 (-LockScreenWidgetStartMigrateDetailStatus@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?Value@?$consume_Windows_Foundation_Collections_IKeyValuePair@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@winrt@@Uguid@5@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@5@@impl@winrt@@QEBA@XZ @ 0x180152B2C (-Value@-$consume_Windows_Foundation_Collections_IKeyValuePair@U-$IKeyValuePair@Uguid@winrt@@UICu.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56079825@@@details@wil@@QEAA_NXZ @ 0x180153938 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56079825@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56659543@@@details@wil@@QEAA_NXZ @ 0x1801539B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56659543@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57383290@@@details@wil@@QEAA_NXZ @ 0x1801539F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57383290@@@details@wil@@QEAA_NXZ.c)
 *     ?begin@?$consume_Windows_Foundation_Collections_IIterable@U?$IMapView@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@2345@@impl@winrt@@QEBA@XZ @ 0x180154454 (-begin@-$consume_Windows_Foundation_Collections_IIterable@U-$IMapView@Uguid@winrt@@UICuratedTile.c)
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z @ 0x18015A478 (-stoi@std@@YAHAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@PEA_KH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
char __fastcall SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded(bool *a1)
{
  int v2; // esi
  unsigned int v3; // r15d
  __int64 v4; // r8
  __int64 v5; // r9
  struct IUnknown *v7; // rdx
  int v8; // r15d
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, void **); // rdi
  void **v11; // rax
  signed int v12; // eax
  signed int v13; // eax
  winrt::hstring *CustomProperty; // rax
  const WCHAR *v15; // rdx
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  wil::reg::reg_view_details *pdwType; // [rsp+20h] [rbp-E8h]
  char v21[4]; // [rsp+40h] [rbp-C8h] BYREF
  int pvData; // [rsp+44h] [rbp-C4h] BYREF
  int v23; // [rsp+48h] [rbp-C0h] BYREF
  int v24[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  int v27[2]; // [rsp+68h] [rbp-A0h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp-98h] BYREF
  __int64 v29; // [rsp+78h] [rbp-90h] BYREF
  __int64 v30; // [rsp+80h] [rbp-88h] BYREF
  struct IUnknown v31; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v32; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v33[32]; // [rsp+98h] [rbp-70h] BYREF
  wchar_t String[16]; // [rsp+B8h] [rbp-50h] BYREF

  v2 = 0;
  v3 = 0;
  v23 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56659543>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56659543>::GetImpl'::`2'::impl) )
    *a1 = 0;
  pvData = 0;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         L"HasMigratedDetailedStatus",
         0x10u,
         0LL,
         &pvData,
         &pcbData) != 2 )
    return 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56079825>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56079825>::GetImpl'::`2'::impl) )
  {
    if ( !SystemSettings::Personalization::LockScreenHelper::HasUserSeenLockScreenSinceLastOSSwap() )
    {
LABEL_6:
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
        L"HasMigratedDetailedStatus",
        4u,
        &pvData,
        4u);
      return 0;
    }
  }
  else
  {
    *(_QWORD *)v27 = -2147483647LL;
    LODWORD(pdwType) = 16;
    wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
      (__int64)v27,
      (__int64)v24,
      v4,
      v5,
      pdwType);
    if ( LOBYTE(v24[1]) && v24[0] == 1 )
      goto LABEL_6;
  }
  PersonalizeSettingsTelemetry::LockScreenWidgetStartMigrateDetailStatus();
  winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CuratedTileCollectionManager::CuratedTileCollectionManager(&v31);
  winrt::param::hstring::hstring((winrt::param::hstring *)String, L"LockScreenPinnedTiles");
  winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTileCollectionManager<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTileCollectionManager>::GetCollection(
    &v31,
    &v30,
    String);
  winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTileCollection<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTileCollection>::GetTiles(
    &v30,
    &v29);
  winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IMapView<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>::begin(
    &v29,
    v24);
  *(_QWORD *)v27 = 0LL;
  while ( !winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v24, v27) )
  {
    v26 = 0LL;
    v8 = v3 | 2;
    v23 = v8;
    v9 = *(_QWORD *)v24;
    v10 = *(__int64 (__fastcall **)(__int64, void **))(**(_QWORD **)v24 + 48LL);
    v11 = winrt::put_abi((winrt *)&v26, v7);
    v12 = v10(v9, v11);
    if ( v12 < 0 )
      winrt::throw_hresult(v12);
    v3 = v8 & 0xFFFFFFFC | 1;
    winrt::impl::consume_Windows_Foundation_Collections_IKeyValuePair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>,winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>::Value(
      &v26,
      &v25);
    winrt::param::hstring::hstring((winrt::param::hstring *)String, L"PinnedTileSlot");
    v21[0] = 0;
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v25 + 104LL))(v25, *(_QWORD *)String, v21);
    if ( v13 < 0 )
      winrt::throw_hresult(v13);
    if ( v21[0] )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v33, L"PinnedTileSlot");
      CustomProperty = (winrt::hstring *)winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTile<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>::GetCustomProperty(
                                           &v25,
                                           &v32,
                                           v33);
      v15 = winrt::hstring::c_str(CustomProperty);
      std::wstring::wstring(String, (__int64)v15);
      v16 = std::stoi(String);
      std::wstring::_Tidy_deallocate((__int64)String);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v32);
      if ( v16 == 0x10000 )
      {
        *a1 = 1;
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v25);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v26);
        break;
      }
    }
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v25);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v26);
    winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>::operator++((__int64 *)v24);
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v27);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v24);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56659543>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56659543>::GetImpl'::`2'::impl) )
  {
    *a1 = 0;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
      L"HasMigratedDetailedStatus",
      4u,
      &pvData,
      4u);
    PersonalizeSettingsTelemetry::LockScreenWidgetMigrateDetailStatusCompleted<bool &>((char *)a1);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v29);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v30);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v31);
    return 0;
  }
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    L"HasMigratedDetailedStatus",
    4u,
    &pvData,
    4u);
  PersonalizeSettingsTelemetry::LockScreenWidgetMigrateDetailStatusCompleted<bool &>((char *)a1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_57383290>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57383290>::GetImpl'::`2'::impl) )
  {
    LOBYTE(v2) = *a1;
    v23 = v2;
    wil::reg::set_value<int>(v18, v17, v19, &v23);
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v29);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v30);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v31);
  return 1;
}
