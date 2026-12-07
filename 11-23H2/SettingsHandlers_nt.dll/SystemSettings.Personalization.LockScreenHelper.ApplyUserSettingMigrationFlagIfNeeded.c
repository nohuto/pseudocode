/*
 * XREFs of ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z
 * Callers:
 *     ?GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ??$LockScreenWidgetMigrateDetailStatusCompleted@AEA_N@PersonalizeSettingsTelemetry@@SAXAEA_N@Z
 *     ??$set_value@H@reg@wil@@YAXPEAUHKEY__@@PEBG1AEBH@Z
 *     ??$try_get_value@I@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@I@std@@PEBG0K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0CuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@QEAA@XZ
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??E?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@2345@@impl@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56079825@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56659543@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57383290@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin@?$consume_Windows_Foundation_Collections_IIterable@U?$IMapView@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@2345@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetCollection@?$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTileCollectionManager@UICuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetCustomProperty@?$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTile@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetTiles@?$consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTileCollection@UICuratedTileCollection@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HasUserSeenLockScreenSinceLastOSSwap@LockScreenHelper@Personalization@SystemSettings@@SA_NXZ
 *     ?LockScreenWidgetStartMigrateDetailStatus@PersonalizeSettingsTelemetry@@SAXXZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?Value@?$consume_Windows_Foundation_Collections_IKeyValuePair@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@winrt@@Uguid@5@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@5@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
char __fastcall SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded(bool *a1)
{
  int v2; // esi
  unsigned int v3; // r15d
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  struct IUnknown *v8; // rdx
  int v9; // r15d
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, void **); // rdi
  void **v12; // rax
  signed int v13; // eax
  signed int v14; // eax
  winrt::hstring *CustomProperty; // rax
  unsigned __int16 *v16; // rdx
  wchar_t *v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  wil::reg::reg_view_details *pdwType; // [rsp+20h] [rbp-E8h]
  char v25[4]; // [rsp+40h] [rbp-C8h] BYREF
  int pvData; // [rsp+44h] [rbp-C4h] BYREF
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  int v28[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h] BYREF
  int v31[2]; // [rsp+68h] [rbp-A0h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h] BYREF
  __int64 v34; // [rsp+80h] [rbp-88h] BYREF
  struct IUnknown v35; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v36; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v37[4]; // [rsp+98h] [rbp-70h] BYREF
  wchar_t String[16]; // [rsp+B8h] [rbp-50h] BYREF

  v2 = 0;
  v3 = 0;
  v27 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56659543>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56659543>::GetImpl'::`2'::impl) )
  {
    *a1 = 0;
  }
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
  {
    return 0;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56079825>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56079825>::GetImpl'::`2'::impl) )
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
    *(_QWORD *)v31 = -2147483647LL;
    LODWORD(pdwType) = 16;
    wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
      (__int64)v31,
      (__int64)v28,
      v4,
      v5,
      pdwType);
    if ( LOBYTE(v28[1]) && v28[0] == 1 )
    {
      goto LABEL_6;
    }
  }
  PersonalizeSettingsTelemetry::LockScreenWidgetStartMigrateDetailStatus(v6);
  winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CuratedTileCollectionManager::CuratedTileCollectionManager(&v35);
  winrt::param::hstring::hstring((winrt::param::hstring *)String, L"LockScreenPinnedTiles");
  winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTileCollectionManager<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTileCollectionManager>::GetCollection(
    (__int64 *)&v35,
    &v34,
    String);
  winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTileCollection<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTileCollection>::GetTiles(
    &v34,
    &v33);
  winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IMapView<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>::begin(
    &v33,
    (__int64 *)v28);
  *(_QWORD *)v31 = 0LL;
  while ( !winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v28, v31) )
  {
    v30 = 0LL;
    v9 = v3 | 2;
    v27 = v9;
    v10 = *(_QWORD *)v28;
    v11 = *(__int64 (__fastcall **)(__int64, void **))(**(_QWORD **)v28 + 48LL);
    v12 = winrt::put_abi((winrt *)&v30, v8);
    v13 = v11(v10, v12);
    if ( v13 < 0 )
    {
      winrt::throw_hresult(v13);
    }
    v3 = v9 & 0xFFFFFFFC | 1;
    winrt::impl::consume_Windows_Foundation_Collections_IKeyValuePair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>,winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>::Value(
      &v30,
      (winrt *)&v29);
    winrt::param::hstring::hstring((winrt::param::hstring *)String, L"PinnedTileSlot");
    v25[0] = 0;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v29 + 104LL))(v29, *(_QWORD *)String, v25);
    if ( v14 < 0 )
    {
      winrt::throw_hresult(v14);
    }
    if ( v25[0] )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v37, L"PinnedTileSlot");
      CustomProperty = (winrt::hstring *)winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_CuratedTileCollections_ICuratedTile<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>::GetCustomProperty(
                                           &v29,
                                           &v36,
                                           v37);
      v16 = (unsigned __int16 *)winrt::hstring::c_str(CustomProperty);
      std::wstring::wstring((__int64)String, v16);
      v20 = std::stoi(String, v17, v18, v19);
      std::wstring::_Tidy_deallocate((__int64)String);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
      if ( v20 == 0x10000 )
      {
        *a1 = 1;
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v29);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v30);
        break;
      }
    }
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v29);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v30);
    winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>::operator++((__int64 *)v28);
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)v31);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)v28);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_56659543>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56659543>::GetImpl'::`2'::impl) )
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
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v33);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v34);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v35);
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
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57383290>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57383290>::GetImpl'::`2'::impl) )
  {
    LOBYTE(v2) = *a1;
    v27 = v2;
    wil::reg::set_value<int>(v22, v21, v23, &v27);
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v33);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v34);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v35);
  return 1;
}
