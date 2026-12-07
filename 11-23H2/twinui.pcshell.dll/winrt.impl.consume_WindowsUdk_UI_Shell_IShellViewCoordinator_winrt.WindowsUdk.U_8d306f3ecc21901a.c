/*
 * XREFs of ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 * Callers:
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 *     ?OnFindInStartVisibilityChanged@XamlLauncher@@UEAAX_N@Z
 *     ?OnSearchAppVisibilityChanged@XamlLauncher@@UEAAX_N@Z
 *     ?OnViewHidden@CNetworkExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CNetworkExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnVisibilityChanged@CVirtualTouchpadExperienceManager@@AEAAXXZ
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 *     ?ReportFlyoutVisibility@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4ViewVisibility@3UI@WindowsUdk@6@@Z
 *     ?Run@?$functor_wrapper_void@AEAV_lambda_ef4795d9d67b2631c82caa1661802619_@@@details@wil@@UEAAJXZ
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     std::_Func_impl_no_alloc__lambda_568cc8b99e08703b6f8e9ab35c61ba24__void_enum_winrt::WindowsUdk::UI::Shell::ViewVisibility_::_Do_call
 *     std::_Func_impl_no_alloc__lambda_9ec3d353ebe123d5bcc6e0dd9d042727__void_enum_winrt::WindowsUdk::UI::Shell::ViewVisibility_::_Do_call
 *     wil::details::functor_wrapper_void__lambda_4858afb64eb3b799e5108b1f2c6ece18__&_::Run
 *     wil::details::functor_wrapper_void__lambda_6c8cd7b2a30f0944c4ce93b0334e31b2__&_::Run
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
        _QWORD *a1,
        unsigned int *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 80LL))(*a1, *a2);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result);
  }
  return result;
}
