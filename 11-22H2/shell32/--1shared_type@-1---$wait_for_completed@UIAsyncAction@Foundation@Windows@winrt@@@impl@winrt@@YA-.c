/*
 * XREFs of ??1shared_type@?1???$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@2@I@Z@QEAA@XZ @ 0x18013C174
 * Callers:
 *     _winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncOperation_bool____::_1_::dtor$1 @ 0x18013BBD0 (_winrt--impl--wait_for_completed_winrt--Windows--Foundation--IAsyncOperation_bool____--_1_--dtor.c)
 *     _winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncAction__::_1_::dtor$1 @ 0x18018826F (_winrt--impl--wait_for_completed_winrt--Windows--Foundation--IAsyncAction__--_1_--dtor$1.c)
 *     _winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::System::HostShellExecuteResult____::_1_::dtor$1 @ 0x180271A82 (_winrt--impl--wait_for_completed_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Int.c)
 *     _winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::UI::ViewManagement::Core::UISettingsController____::_1_::dtor$1 @ 0x1802F06CE (_winrt--impl--wait_for_completed_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--UI-.c)
 *     _winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncOperation_winrt::WindowsUdk::Services::Iris::IrisService____::_1_::dtor$1 @ 0x1805FCC56 (_winrt--impl--wait_for_completed_winrt--Windows--Foundation--IAsyncOperation_winrt--WindowsUdk--.c)
 * Callees:
 *     WINRT_IMPL_CloseHandle @ 0x1800F0569 (WINRT_IMPL_CloseHandle.c)
 */

BOOL __fastcall `winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>'::`2'::shared_type::~shared_type(
        void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = WINRT_IMPL_CloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}
