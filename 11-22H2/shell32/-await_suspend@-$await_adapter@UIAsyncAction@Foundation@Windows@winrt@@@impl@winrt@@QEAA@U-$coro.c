/*
 * XREFs of ?await_suspend@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x180132488
 * Callers:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@?$notify_awaiter@AEAUIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@experimental@std@@@Z @ 0x18012C998 (--$await_suspend@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@_ea_18012C998.c)
 * Callees:
 *     ?Completed@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@AEBUAsyncActionCompletedHandler@Foundation@Windows@3@@Z @ 0x1800C0000 (-Completed@-$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@im.c)
 *     ??0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z @ 0x1800E1508 (--0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FD5D8 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ??$make_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@U?$disconnect_aware_handler@U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@@impl@4@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@$$QEAU?$disconnect_aware_handler@U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@@01@@Z @ 0x18012D7B0 (--$make_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@U-$disconnect_aware_hand.c)
 *     ??1?$disconnect_aware_handler@U?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@QEAA@XZ @ 0x18012E048 (--1-$disconnect_aware_handler@U-$await_adapter@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ @ 0x18056A6B0 (--0resume_apartment_context@impl@winrt@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction>::await_suspend(
        __int64 a1,
        void (__fastcall **a2)(_QWORD))
{
  _QWORD *v4; // rdi
  char v5; // al
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h] BYREF
  __int64 v9[6]; // [rsp+30h] [rbp-30h] BYREF

  winrt::Windows::Foundation::IInspectable::IInspectable(
    (winrt::Windows::Foundation::IInspectable *)&v8,
    *(const struct IInspectable **)(a1 + 8));
  v4 = *(_QWORD **)(a1 + 8);
  winrt::impl::resume_apartment_context::resume_apartment_context((winrt::impl::resume_apartment_context *)v9);
  v9[2] = a1;
  v9[3] = (__int64)a2;
  v9[4] = (__int64)v9;
  winrt::impl::make_delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,winrt::impl::disconnect_aware_handler<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction>>>(
    &v7,
    v9);
  winrt::impl::disconnect_aware_handler<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>>>::~disconnect_aware_handler<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>>>(v9);
  winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::Completed(v4, &v7);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v7);
  v5 = *(_BYTE *)(a1 + 24);
  *(_BYTE *)(a1 + 24) = 0;
  if ( !v5 )
    (*a2)(a2);
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v8);
}
