/*
 * XREFs of _anonymous_namespace_::GetDashboardExtensionName
 * Callers:
 *     ?CreateInstance@DashboardActivator@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     _anonymous_namespace_::FindDashboardAppExtension
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA?AW4Variant_49686193@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55368383@@@details@wil@@QEAA_NXZ
 *     ?Find@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 *     _anonymous_namespace_::IsWidgetsThirdPartyFeedEnabledByRegionalPolicy
 */

// Hidden C++ exception states: #wind=1
winrt::hstring *__fastcall anonymous_namespace_::GetDashboardExtensionName(
        winrt::hstring *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  __int64 v8; // rbx
  const unsigned __int16 *v9; // rdx
  _QWORD v11[6]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF
  char v13; // [rsp+70h] [rbp+18h] BYREF
  volatile signed __int32 *v14; // [rsp+78h] [rbp+20h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled(
          (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl,
          a2,
          a3,
          a4)
    || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55368383>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_55368383>::GetImpl'::`2'::impl,
          v5,
          v6,
          v7)
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_GetVariant((volatile signed __int64 *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) != 1
    && !anonymous_namespace_::IsWidgetsThirdPartyFeedEnabledByRegionalPolicy()
    || (LODWORD(v12) = 4,
        v11[0] = *(_QWORD *)winrt::hstring::hstring(
                              (winrt::hstring *)&v14,
                              L"com.microsoft.windows.extension.widgetboard"),
        v8 = *(_QWORD *)winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
                          (const struct winrt::param::hstring *)&v13,
                          (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v11,
                          &v12),
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v13),
        winrt::hstring::~hstring(&v14),
        v9 = L"com.microsoft.windows.extension.widgetboard",
        !v8) )
  {
    v9 = L"com.microsoft.windows.extension.dashboard";
  }
  winrt::hstring::hstring(this, v9);
  return this;
}
