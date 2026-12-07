/*
 * XREFs of ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ
 * Callers:
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1
 *     CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1
 *     ClearRecommendedBlockListAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_::cancel_asynchronously$_ResumeCoro$1
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount_____::cancel_asynchronously$_ResumeCoro$1
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 (*_await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ())(void)
{
  __int64 (*result)(void); // rax

  result = winrt_resume_handler;
  if ( winrt_resume_handler )
  {
    return (__int64 (*)(void))winrt_resume_handler();
  }
  return result;
}
