/*
 * XREFs of ?await_suspend@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z
 * Callers:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@@experimental@std@@@?$notify_awaiter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@@experimental@std@@@experimental@std@@@Z
 * Callees:
 *     ??$?0U?$disconnect_aware_handler@U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@@AsyncActionCompletedHandler@Foundation@Windows@winrt@@QEAA@U?$disconnect_aware_handler@U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@@impl@3@@Z
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?Completed@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@AEBUAsyncActionCompletedHandler@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction>::await_suspend(
        __int64 a1,
        void (__fastcall **a2)(_QWORD))
{
  _QWORD *v4; // rdi
  char v5; // al
  LPVOID v7[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+60h] [rbp+20h] BYREF
  __int64 v9; // [rsp+70h] [rbp+30h] BYREF

  v9 = **(_QWORD **)(a1 + 8);
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v9);
  v4 = *(_QWORD **)(a1 + 8);
  winrt::impl::resume_apartment_context::resume_apartment_context(v7);
  v7[2] = (LPVOID)a1;
  v7[3] = a2;
  winrt::Windows::Foundation::AsyncActionCompletedHandler::AsyncActionCompletedHandler(&v8, (__int64)v7);
  winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::Completed(v4, &v8);
  if ( v8 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v8);
  }
  v5 = *(_BYTE *)(a1 + 24);
  *(_BYTE *)(a1 + 24) = 0;
  if ( !v5 )
  {
    (*a2)(a2);
  }
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v9);
}
