/*
 * XREFs of winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount_____::cancel_asynchronously$_ResumeCoro$1 @ 0x180132860
 * Callers:
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount_____::cancel_asynchronously$_InitCoro$2 @ 0x180132660 (winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Foundatio.c)
 * Callees:
 *     ??1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800BECAC (--1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@experimental@std@@@experimental@std@@@Z @ 0x18012C97C (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@UMicrosoftGraphRecentI.c)
 *     ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18012E8D4 (-Cancel@-$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@wi.c)
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ @ 0x1801322AC (-await_ready@-$notify_awaiter@U-$IAsyncOperation@U-$IVectorView@UWebAccount@Credentials@Security.c)
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@QEBA?AUsuspend_never@34@XZ @ 0x180133024 (-final_suspend@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVDragTrayShellHostHand.c)
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ @ 0x1802870F8 (-await_resume@-$notify_awaiter@Uawaitable@-1--resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@X.c)
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount_____::cancel_asynchronously__ResumeCoro_1(
        __int64 a1)
{
  _WORD *v1; // rbx
  __int64 v2; // rcx

  v1 = (_WORD *)a1;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 3:
    case 5:
      goto LABEL_6;
    case 2:
      *(_BYTE *)(a1 + 16) = 0;
      *(_QWORD *)(a1 + 24) = a1 + 16;
      if ( winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>>::await_ready() )
        goto LABEL_4;
      v1[4] = 4;
      ___await_suspend_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__UMicrosoftGraphRecentItemsManagerExtension_Internal_Windows_2__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__UMicrosoftGraphRecentItemsManagerExtension_Internal_Windows_2__experimental_std___experimental_std___Z(
        v2,
        v1);
      break;
    case 4:
LABEL_4:
      _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ(v1 + 12);
      try
      {
        winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncAction>::Cancel((__int64)(v1 + 17));
      }
      catch ( winrt::hresult_error )
      {
        v1 = (_WORD *)a1;
      }
      std::experimental::coroutine_traits<winrt::fire_and_forget,DragTrayShellHostHandler *>::promise_type::final_suspend(
        v1,
        v1 + 16);
LABEL_6:
      winrt::Windows::UI::Composition::Compositor::~Compositor((winrt::Windows::UI::Composition::Compositor *)(v1 + 17));
      if ( v1[5] )
        operator delete(v1);
      break;
    default:
      __debugbreak();
      break;
  }
}
