/*
 * XREFs of ?InitUserConfig@Theming@@YAXXZ
 * Callers:
 *     ?HandlePackageServicing@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAAJ_N@Z
 * Callees:
 *     ??$call@AEAV_lambda_720477a61d445079ad03f3ff7eed504d_@@@?$factory_cache_entry@UPackageManager@Deployment@Management@WindowsUdk@winrt@@UIPackageManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_720477a61d445079ad03f3ff7eed504d_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HVSUSSHTest@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?FindAssetReferencePath@?$consume_WindowsUdk_Management_Deployment_IPackageManagerStatics@UIPackageManagerStatics@Deployment@Management@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AUTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVSTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetBackgroundsRedirectionPath@Theming@@YAXPEBG@Z
 *     ?SetRegValueAndLog@dynamic_config@@YAXPEAUHKEY__@@PEBGK1PEBE_K_N@Z
 *     ?SetSoundRedirectionPath@Theming@@YAXPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall Theming::InitUserConfig(Theming *this, __int64 a2, __int64 a3, int *a4)
{
  char v4; // bl
  void (__fastcall ***v5)(_QWORD, __int64 *, __int64 *); // rcx
  UINT WindowsDirectoryW; // eax
  UINT v7; // edi
  WCHAR *v8; // rcx
  const unsigned __int16 *v9; // rdx
  LPWSTR *v10; // rcx
  __int64 v11; // r8
  int *v12; // r9
  void (__fastcall ***v13)(_QWORD, __int64 *, __int64 *); // rcx
  const unsigned __int16 *v14; // rdx
  Theming *v15; // rcx
  const WCHAR *v16; // rax
  Theming *v17; // rax
  const unsigned __int16 *v18; // rdx
  const WCHAR *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  int *v22; // r9
  unsigned __int8 v23; // al
  unsigned __int64 v24; // [rsp+38h] [rbp-59h]
  volatile signed __int32 *v25; // [rsp+48h] [rbp-49h] BYREF
  volatile signed __int32 *v26; // [rsp+50h] [rbp-41h] BYREF
  _QWORD *v27; // [rsp+58h] [rbp-39h] BYREF
  _QWORD *v28[3]; // [rsp+60h] [rbp-31h] BYREF
  _QWORD v29[4]; // [rsp+78h] [rbp-19h] BYREF
  _QWORD v30[4]; // [rsp+98h] [rbp+7h] BYREF
  LPWSTR lpBuffer[3]; // [rsp+B8h] [rbp+27h] BYREF
  unsigned __int64 v32; // [rsp+D0h] [rbp+3Fh]

  v4 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVSTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HVSTest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v29, L"CustomThemeSounds", 17);
  v27 = v29;
  v28[1] = &qword_18098E488;
  _InterlockedIncrement64(&qword_18098E488);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics> )
  {
    winrt::impl::consume_WindowsUdk_Management_Deployment_IPackageManagerStatics<winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>::FindAssetReferencePath(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>,
      &v26,
      v29);
    _InterlockedDecrement64(&qword_18098E488);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E488);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>::call<_lambda_720477a61d445079ad03f3ff7eed504d_ &>(
      v5,
      &v26,
      &v27);
  }
  if ( winrt::operator==((__int64 *)&v26, (__int64)&Buffer)
    || (v16 = winrt::hstring::c_str((winrt::hstring *)&v26), !PathFileExistsW(v16)) )
  {
    WindowsDirectoryW = GetWindowsDirectoryW(0LL, 0);
    v7 = WindowsDirectoryW;
    if ( WindowsDirectoryW )
    {
      std::wstring::wstring((__int64)lpBuffer, WindowsDirectoryW - 1, 0);
      v8 = (WCHAR *)lpBuffer;
      if ( v32 >= 8 )
      {
        v8 = lpBuffer[0];
      }
      if ( GetWindowsDirectoryW(v8, v7) )
      {
        std::wstring::append((void **)lpBuffer, L"\\media", 6uLL);
        v10 = lpBuffer;
        if ( v32 >= 8 )
        {
          v10 = (LPWSTR *)lpBuffer[0];
        }
        Theming::SetSoundRedirectionPath((Theming *)v10, v9);
      }
      std::wstring::_Tidy_deallocate((__int64)lpBuffer);
    }
  }
  else
  {
    v17 = (Theming *)winrt::hstring::c_str((winrt::hstring *)&v26);
    Theming::SetSoundRedirectionPath(v17, v18);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v26);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AUTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AUTest>::GetImpl'::`2'::impl,
    1u,
    v11,
    v12);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v30, L"CustomThemeBackgrounds", 22);
  v28[0] = v30;
  v28[2] = &qword_18098E488;
  _InterlockedIncrement64(&qword_18098E488);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics> )
  {
    winrt::impl::consume_WindowsUdk_Management_Deployment_IPackageManagerStatics<winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>::FindAssetReferencePath(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>,
      &v25,
      v30);
    _InterlockedDecrement64(&qword_18098E488);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E488);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>::call<_lambda_720477a61d445079ad03f3ff7eed504d_ &>(
      v13,
      &v25,
      v28);
  }
  if ( winrt::operator==((__int64 *)&v25, (__int64)&Buffer)
    || (v19 = winrt::hstring::c_str((winrt::hstring *)&v25), !PathFileExistsW(v19)) )
  {
    v15 = 0LL;
  }
  else
  {
    v15 = (Theming *)winrt::hstring::c_str((winrt::hstring *)&v25);
  }
  Theming::SetBackgroundsRedirectionPath(v15, v14);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVSUSSHTest>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_HVSUSSHTest>::GetImpl'::`2'::impl,
         v20,
         v21,
         v22) )
  {
    v23 = 1;
  }
  else
  {
    v23 = 0;
    v4 = 1;
  }
  LODWORD(v25) = v23 ^ 1;
  LOBYTE(v24) = v4;
  dynamic_config::SetRegValueAndLog(
    (dynamic_config *)0xFFFFFFFF80000002LL,
    (const WCHAR *)&stru_18081C1C0,
    (const unsigned __int16 *)4,
    (const WCHAR *)L"Configuration",
    (BYTE *)&v25,
    (const unsigned __int8 *)4,
    v24);
}
