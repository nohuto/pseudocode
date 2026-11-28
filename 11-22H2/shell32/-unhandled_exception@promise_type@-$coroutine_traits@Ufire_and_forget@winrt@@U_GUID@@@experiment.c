/*
 * XREFs of ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@QEBAXXZ @ 0x180134100
 * Callers:
 *     _LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1_::_1_::catch$20 @ 0x1801099C1 (_LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1_--_1_--catch$20.c)
 *     _DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1_::_1_::catch$5 @ 0x180130C7C (_DragTrayShellHostHandler--NotifyDragAsync$_ResumeCoro$1_--_1_--catch$5.c)
 *     _DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1_::_1_::catch$5 @ 0x180130EE0 (_DragTrayShellHostHandler--NotifyDropAsync$_ResumeCoro$1_--_1_--catch$5.c)
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount_____::cancel_asynchronously$_ResumeCoro$1_::_1_::catch$8 @ 0x18013295E (_winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_winrt--Wind_ea_18013295E.c)
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_::cancel_asynchronously$_ResumeCoro$1_::_1_::catch$7 @ 0x180132A8E (_winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncAction_--cancel_async_ea_180132A8E.c)
 *     _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::catch$12 @ 0x180147980 (_CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1_--_1_--catch$12.c)
 *     _ClearRecommendedBlockListAsync$_ResumeCoro$1_::_1_::catch$6 @ 0x18014B754 (_ClearRecommendedBlockListAsync$_ResumeCoro$1_--_1_--catch$6.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::catch$41 @ 0x18015A0E1 (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--catch$41.c)
 * Callees:
 *     ?terminate@winrt@@YAXXZ @ 0x18028835C (-terminate@winrt@@YAXXZ.c)
 */

void __fastcall __noreturn std::experimental::coroutine_traits<winrt::fire_and_forget,_GUID>::promise_type::unhandled_exception(
        winrt *a1)
{
  winrt::terminate(a1);
}
