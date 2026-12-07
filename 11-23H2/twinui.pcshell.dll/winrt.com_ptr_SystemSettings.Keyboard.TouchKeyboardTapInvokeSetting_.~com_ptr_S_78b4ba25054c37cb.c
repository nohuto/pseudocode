/*
 * XREFs of ??1?$com_ptr@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_1e80c37ddcde987ca8d07444e2bbbfce_::operator()_::_1_::dtor$0
 *     __lambda_688536045750b024e9c980c09e4232a8_::operator()_winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2_const_&_winrt::Windows::Internal::Shell::WindowManagementEvents::WindowMigrationEventArgs_const_&__::_1_::dtor$0
 *     __lambda_89d43c20f0f7bb0e860cd8602b20fbb7_::operator()_::_1_::dtor$0
 *     __lambda_bfb9c683e4ebe68c910af62690c76974_::_lambda_invoker_cdecl__::_1_::dtor$0
 *     __lambda_eed24a43ab320b602e73bc35d7541654_::operator()_::_1_::dtor$0
 *     _CShellSnapComponent::CShellSnapComponent_::_1_::dtor$28
 *     _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1_::_1_::dtor$5
 *     _SnapFlyoutHost::HideAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _SnapFlyoutHost::InternalShutdownAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _SnapFlyoutHost::ShowFlyoutAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _SnapFlyoutHost::ShowSnapBarAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _SnapFlyoutHost::ShowSnapBarOnMonitorAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _SnapFlyoutHost::SnapFlyoutHost_::_1_::dtor$9
 *     _SnapFlyoutHost::StartXamlExplorerHostThread_::_1_::dtor$2
 *     _winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::Foundation::Point___lambda_057b330fc7f4aad09d5892332e220aec___::Invoke_::_1_::dtor$0
 *     _winrt::impl::delegate_winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler__lambda_b00624e5fb0e02667b9366ca0e3bf890___::Invoke_::_1_::dtor$0
 *     _winrt::impl::delegate_winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceShownHandler__lambda_4f6f4ae6f6ef7d80e35ad6540d1880aa___::Invoke_::_1_::dtor$0
 *     _wistd::__function::__func__lambda_27e2a3ac73e95be6f7403a2f326512f5__void___cdecl(void)_::operator()_::_1_::dtor$0
 *     _wistd::__function::__func__lambda_27e2a3ac73e95be6f7403a2f326512f5__void___cdecl(void)_::operator()_::_1_::dtor$1
 *     _wistd::__function::__func__lambda_919ed0165ca58c719ea15f04406310d9__void___cdecl(unsigned_long_const_&)_::operator()_::_1_::dtor$0
 *     _wistd::__function::__func__lambda_919ed0165ca58c719ea15f04406310d9__void___cdecl(unsigned_long_const_&)_::operator()_::_1_::dtor$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VSnapFlyoutHost@@@winrt@@AEAAXXZ
 */

signed __int64 __fastcall winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>(
        volatile signed __int64 **a1)
{
  signed __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<SnapFlyoutHost>::unconditional_release_ref(a1);
  }
  return result;
}
