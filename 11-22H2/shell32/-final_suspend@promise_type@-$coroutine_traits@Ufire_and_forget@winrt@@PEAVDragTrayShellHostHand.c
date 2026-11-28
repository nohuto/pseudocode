/*
 * XREFs of ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@QEBA?AUsuspend_never@34@XZ @ 0x180133024
 * Callers:
 *     DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1 @ 0x180130B60 (DragTrayShellHostHandler--NotifyDragAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1 @ 0x180130DD0 (DragTrayShellHostHandler--NotifyDropAsync$_ResumeCoro$1.c)
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount_____::cancel_asynchronously$_ResumeCoro$1 @ 0x180132860 (winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_winrt--Windo_ea_180132860.c)
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_::cancel_asynchronously$_ResumeCoro$1 @ 0x180132990 (winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncAction_--cancel_asynchronously$_Res.c)
 *     CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1 @ 0x180147770 (CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1.c)
 *     ClearRecommendedBlockListAsync$_ResumeCoro$1 @ 0x18014B640 (ClearRecommendedBlockListAsync$_ResumeCoro$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_BYTE *__fastcall std::experimental::coroutine_traits<winrt::fire_and_forget,DragTrayShellHostHandler *>::promise_type::final_suspend(
        __int64 a1,
        _BYTE *a2)
{
  if ( winrt_suspend_handler )
    winrt_suspend_handler();
  *a2 = 0;
  return a2;
}
