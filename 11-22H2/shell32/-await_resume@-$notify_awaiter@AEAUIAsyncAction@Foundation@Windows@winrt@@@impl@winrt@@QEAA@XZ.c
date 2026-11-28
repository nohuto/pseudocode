/*
 * XREFs of ?await_resume@?$notify_awaiter@AEAUIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ @ 0x180132348
 * Callers:
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x180131720 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z @ 0x180276CE4 (-check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

__int64 __fastcall winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction &>::await_resume(
        __int64 a1,
        enum AsyncStatus a2)
{
  __int64 v3; // rcx

  if ( winrt_resume_handler )
    winrt_resume_handler();
  v3 = *(unsigned int *)(a1 + 20);
  if ( (int)v3 < 0 )
    winrt::throw_hresult(v3);
  winrt::impl::check_status_canceled((winrt::impl *)*(unsigned int *)(a1 + 16), a2);
  return winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(*(_QWORD **)(a1 + 8));
}
