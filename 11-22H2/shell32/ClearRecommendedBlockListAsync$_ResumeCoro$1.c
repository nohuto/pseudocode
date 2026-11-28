/*
 * XREFs of ClearRecommendedBlockListAsync$_ResumeCoro$1 @ 0x18014B640
 * Callers:
 *     ClearRecommendedBlockListAsync$_InitCoro$2 @ 0x18014B53C (ClearRecommendedBlockListAsync$_InitCoro$2.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@experimental@std@@@experimental@std@@@Z @ 0x18012C97C (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@UMicrosoftGraphRecentI.c)
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ @ 0x1801322AC (-await_ready@-$notify_awaiter@U-$IAsyncOperation@U-$IVectorView@UWebAccount@Credentials@Security.c)
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@QEBA?AUsuspend_never@34@XZ @ 0x180133024 (-final_suspend@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVDragTrayShellHostHand.c)
 *     _lambda_866d8afef02056c2979aa989b61011f9_::__lambda_866d8afef02056c2979aa989b61011f9_ @ 0x18014B3F4 (_lambda_866d8afef02056c2979aa989b61011f9_--__lambda_866d8afef02056c2979aa989b61011f9_.c)
 *     ?ClearRecommendedBlockList@?$consume_Windows_Internal_IMicrosoftGraphRecentItemsManagerExtension7@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18014B48C (-ClearRecommendedBlockList@-$consume_Windows_Internal_IMicrosoftGraphRecentItemsManagerExtension.c)
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ @ 0x1802870F8 (-await_resume@-$notify_awaiter@Uawaitable@-1--resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@X.c)
 */

// Hidden C++ exception states: #try_helpers=2
void __fastcall ClearRecommendedBlockListAsync__ResumeCoro_1(__int64 a1)
{
  __int64 v2; // rcx

  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 3:
    case 5:
      goto LABEL_5;
    case 2:
      *(_BYTE *)(a1 + 16) = 0;
      *(_QWORD *)(a1 + 24) = a1 + 16;
      if ( winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>>::await_ready() )
        goto LABEL_4;
      *(_WORD *)(a1 + 8) = 4;
      ___await_suspend_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__UMicrosoftGraphRecentItemsManagerExtension_Internal_Windows_2__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__UMicrosoftGraphRecentItemsManagerExtension_Internal_Windows_2__experimental_std___experimental_std___Z(
        v2,
        (void *)a1);
      break;
    case 4:
LABEL_4:
      _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ(a1 + 24);
      winrt::impl::consume_Windows_Internal_IMicrosoftGraphRecentItemsManagerExtension7<winrt::Windows::Internal::MicrosoftGraphRecentItemsManagerExtension>::ClearRecommendedBlockList((__int64 *)(a1 + 34));
      std::experimental::coroutine_traits<winrt::fire_and_forget,DragTrayShellHostHandler *>::promise_type::final_suspend(
        a1,
        (_BYTE *)(a1 + 32));
LABEL_5:
      lambda_866d8afef02056c2979aa989b61011f9_::__lambda_866d8afef02056c2979aa989b61011f9_((__int64 *)(a1 + 34));
      if ( *(_WORD *)(a1 + 10) )
        operator delete((void *)a1);
      break;
    default:
      __debugbreak();
      break;
  }
}
