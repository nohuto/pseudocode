/*
 * XREFs of ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ @ 0x1802870F8
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180109530 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18012EBA0 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount_____::cancel_asynchronously$_ResumeCoro$1 @ 0x180132860 (winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_winrt--Windo_ea_180132860.c)
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_::cancel_asynchronously$_ResumeCoro$1 @ 0x180132990 (winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncAction_--cancel_asynchronously$_Res.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x180145190 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$1.c)
 *     CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1 @ 0x180147770 (CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1.c)
 *     ClearRecommendedBlockListAsync$_ResumeCoro$1 @ 0x18014B640 (ClearRecommendedBlockListAsync$_ResumeCoro$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ(
        __int64 a1,
        __int64 a2))(_QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD); // rax

  result = winrt_resume_handler;
  if ( winrt_resume_handler )
    return (__int64 (__fastcall *)(_QWORD, _QWORD))winrt_resume_handler(a1, a2);
  return result;
}
