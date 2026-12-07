/*
 * XREFs of ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 * Callers:
 *     CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1
 *     ClearRecommendedBlockListAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_::cancel_asynchronously$_ResumeCoro$1
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount_____::cancel_asynchronously$_ResumeCoro$1
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_BYTE *__fastcall std::experimental::coroutine_traits<winrt::fire_and_forget,DragTrayShellHostHandler *>::promise_type::final_suspend(
        __int64 a1,
        _BYTE *a2)
{
  if ( winrt_suspend_handler )
  {
    winrt_suspend_handler();
  }
  *a2 = 0;
  return a2;
}
