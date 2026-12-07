/*
 * XREFs of ?HandlePackageServicing@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAAJ_N@Z
 * Callers:
 *     ?RefreshTheme@?$produce@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UIThemeCoordinator@34567@@impl@winrt@@UEAAHXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a89b23c60a349d7b14f7d2b756a2fd89___::Run
 *     wistd::__function::__func__lambda_a0755dde8b594d59faba0fbbcacd729d__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ?InitUserConfig@Theming@@YAXXZ
 *     ?InitUserConfig_B@Theming@@YAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XXTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::HandlePackageServicing(
        winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v4; // rdx
  Theming *v5; // rcx
  __int64 v6; // r8
  int *v7; // r9
  __int64 v8; // rdx
  Theming *v9; // rcx
  __int64 v10; // r8
  int *v11; // r9

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XXTests>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_XXTests>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  Theming::InitUserConfig(v5, v4, v6, v7);
  Theming::InitUserConfig_B(v9, v8, v10, v11);
  return 0LL;
}
