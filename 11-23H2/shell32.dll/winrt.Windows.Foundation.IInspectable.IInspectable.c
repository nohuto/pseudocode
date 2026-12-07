/*
 * XREFs of ??0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z
 * Callers:
 *     ??$?0AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@?$_Ref_count_obj2@VWallpaperSurface@@@std@@QEAA@AEAV?$shared_ptr@VCompositionDevice@@@1@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z
 *     ??$call@AEAV_lambda_bd4c9e68528376f1507e0bbe85836699_@@@?$factory_cache_entry@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_bd4c9e68528376f1507e0bbe85836699_@@@Z
 *     ??$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@winrt@@YA?A_PXZ
 *     ??0Composition@@QEAA@AEBUmake_private@0@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@$$QEAUDispatcherQueueController@System@Windows@winrt@@@Z
 *     ??0MicrosoftGraphRecentItemsManagerExtension@Internal@Windows@winrt@@QEAA@AEBU0123@@Z
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?_CreateWallpaperVisuals@CCompositionWallpaperWindow@@IEAAJXZ
 *     ?_lambda_invoker_cdecl_@_lambda_dcee8798513fab46317d31c20fdb92c7_@@CA@PEAX@Z
 *     ?_lambda_invoker_cdecl_@_lambda_e306d651422d8d9c755b435a15098cbf_@@CA@PEAX@Z
 *     ?await_suspend@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z
 *     ?get_return_object@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEBA?AU?$IAsyncOperation@_N@Foundation@Windows@3@XZ
 *     ?get_return_object@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA?AUIAsyncAction@Foundation@Windows@3@XZ
 *     _lambda_d226f198365a3bfca7577626be068e30_::_lambda_d226f198365a3bfca7577626be068e30_
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_d226f198365a3bfca7577626be068e30___::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_d226f198365a3bfca7577626be068e30___
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::get_return_object
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

winrt::Windows::Foundation::IInspectable *__fastcall winrt::Windows::Foundation::IInspectable::IInspectable(
        winrt::Windows::Foundation::IInspectable *this,
        const struct IInspectable *a2)
{
  *(struct IInspectable *)this = (struct IInspectable)a2->lpVtbl;
  winrt::Windows::Foundation::IUnknown::add_ref(this);
  return this;
}
