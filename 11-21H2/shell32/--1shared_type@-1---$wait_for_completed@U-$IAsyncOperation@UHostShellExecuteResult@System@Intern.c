/*
 * XREFs of ??1shared_type@?1???$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA@AEBU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@2@I@Z@QEAA@XZ @ 0x1802111D4
 * Callers:
 *     _winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncAction__::_1_::dtor$1 @ 0x18014F7E0 (_winrt--impl--wait_for_completed_winrt--Windows--Foundation--IAsyncAction__--_1_--dtor$1.c)
 *     _winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::System::HostShellExecuteResult____::_1_::dtor$1 @ 0x18021072C (_winrt--impl--wait_for_completed_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Int.c)
 * Callees:
 *     WINRT_IMPL_CloseHandle @ 0x18010AD35 (WINRT_IMPL_CloseHandle.c)
 */

BOOL __fastcall `winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>>'::`2'::shared_type::~shared_type(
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
