/*
 * XREFs of ?OnSearchAppVisibilityChanged@XamlLauncher@@UEAAX_N@Z
 * Callers:
 *     ?OnFindInStartVisibilityChanged@XamlLauncher@@UEAAX_N@Z
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaExperienceManager____IInspectable___::_)(Windows::Internal::Shell::Experience::ICortanaExperienceManager___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager___IInspectable_____lambda_c7655bcd4a5932dfcce51b3c5828b6a0___1_Windows::Internal::Shell::Experience::ICortanaExperienceManager___IInspectable___::Invoke
 * Callees:
 *     ?GetCortanaVisibleMonitor@XamlLauncher@@UEAAJPEAPEAUHMONITOR__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?ReportVisibilityForMonitor@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator3@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_KAEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 */

void __fastcall XamlLauncher::OnSearchAppVisibilityChanged(XamlLauncher *this, unsigned __int8 a2, __int64 a3, int *a4)
{
  int v4; // edi
  __int64 v6; // rdx
  HMONITOR v7; // rax
  HMONITOR v8; // rdx
  HMONITOR v9; // [rsp+30h] [rbp+10h] BYREF
  int v10; // [rsp+38h] [rbp+18h] BYREF

  v4 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( (_BYTE)v4 )
  {
    v9 = 0LL;
    XamlLauncher::GetCortanaVisibleMonitor((XamlLauncher *)((char *)this - 8), &v9);
    v7 = (HMONITOR)*((_QWORD *)this + 52);
    v8 = v9;
    if ( v7 && v9 != v7 )
    {
      v10 = 1;
      winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator3<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::ReportVisibilityForMonitor(
        (__int64 *)this + 46,
        (__int64)v7,
        (unsigned int *)&v10);
      v8 = v9;
    }
    if ( v8 )
    {
      v10 = v4 ^ 1;
      winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator3<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::ReportVisibilityForMonitor(
        (__int64 *)this + 46,
        (__int64)v8,
        (unsigned int *)&v10);
      *((_QWORD *)this + 52) = v9;
    }
  }
  else
  {
    v6 = *((_QWORD *)this + 52);
    if ( v6 )
    {
      v10 = 1;
      winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator3<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::ReportVisibilityForMonitor(
        (__int64 *)this + 46,
        v6,
        (unsigned int *)&v10);
    }
  }
  v10 = v4 ^ 1;
  winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
    (_QWORD *)this + 46,
    (unsigned int *)&v10);
}
