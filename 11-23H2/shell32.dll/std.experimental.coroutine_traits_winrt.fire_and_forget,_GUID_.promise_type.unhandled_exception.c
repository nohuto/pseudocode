/*
 * XREFs of ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@QEBAXXZ
 * Callers:
 *     _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::catch$12
 *     _ClearRecommendedBlockListAsync$_ResumeCoro$1_::_1_::catch$6
 *     _DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1_::_1_::catch$5
 *     _DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1_::_1_::catch$5
 *     _LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1_::_1_::catch$20
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::catch$41
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_::cancel_asynchronously$_ResumeCoro$1_::_1_::catch$7
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount_____::cancel_asynchronously$_ResumeCoro$1_::_1_::catch$8
 * Callees:
 *     ?terminate@winrt@@YAXXZ
 */

void __fastcall __noreturn std::experimental::coroutine_traits<winrt::fire_and_forget,_GUID>::promise_type::unhandled_exception(
        winrt *a1)
{
  winrt::terminate(a1);
}
