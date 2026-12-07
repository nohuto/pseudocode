/*
 * XREFs of ?InitUserConfig_B@Theming@@YAXXZ
 * Callers:
 *     ?HandlePackageServicing@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAAJ_N@Z
 * Callees:
 *     ??$call@AEAV_lambda_720477a61d445079ad03f3ff7eed504d_@@@?$factory_cache_entry@UPackageManager@Deployment@Management@WindowsUdk@winrt@@UIPackageManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_720477a61d445079ad03f3ff7eed504d_@@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?FindAssetReferencePath@?$consume_WindowsUdk_Management_Deployment_IPackageManagerStatics@UIPackageManagerStatics@Deployment@Management@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?InitConfig@alchemy_config_dwm@@YAXPEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall Theming::InitUserConfig_B(Theming *this, __int64 a2, __int64 a3, int *a4)
{
  void (__fastcall ***v4)(_QWORD, __int64 *, __int64 *); // rcx
  const WCHAR *v5; // rax
  alchemy_config_dwm *v6; // rax
  const unsigned __int16 *v7; // rdx
  __int64 v8; // r8
  _QWORD v9[4]; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v10; // [rsp+50h] [rbp+10h] BYREF
  volatile signed __int32 *v11; // [rsp+58h] [rbp+18h] BYREF
  __int64 *v12; // [rsp+60h] [rbp+20h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v9, L"ThemeConfigs", 12);
  v10 = v9;
  v12 = &qword_18098E488;
  _InterlockedIncrement64(&qword_18098E488);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics> )
  {
    winrt::impl::consume_WindowsUdk_Management_Deployment_IPackageManagerStatics<winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>::FindAssetReferencePath(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>,
      &v11,
      v9);
    _InterlockedDecrement64(&qword_18098E488);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E488);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::Management::Deployment::PackageManager,winrt::WindowsUdk::Management::Deployment::IPackageManagerStatics>::call<_lambda_720477a61d445079ad03f3ff7eed504d_ &>(
      v4,
      &v11,
      &v10);
  }
  if ( !winrt::operator==((__int64 *)&v11, (__int64)&Buffer) )
  {
    v5 = winrt::hstring::c_str((winrt::hstring *)&v11);
    if ( PathFileExistsW(v5) )
    {
      v6 = (alchemy_config_dwm *)winrt::hstring::c_str((winrt::hstring *)&v11);
      alchemy_config_dwm::InitConfig(v6, v7, v8);
    }
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
}
