/*
 * XREFs of ??$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA?AVexception_ptr@0@Uhresult_canceled@winrt@@@Z @ 0x18012E640
 * Callers:
 *     ?Cancel@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x18012F788 (-Cancel@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@Windows.c)
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Cancel @ 0x180143F68 (winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_180143F68.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1hresult_out_of_bounds@winrt@@QEAA@XZ @ 0x1802722C4 (--1hresult_out_of_bounds@winrt@@QEAA@XZ.c)
 */

void *__fastcall std::make_exception_ptr<winrt::hresult_canceled>(void *a1, void *a2)
{
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF

  __ExceptionPtrCreate(v5);
  __ExceptionPtrCopyException(v5, a2, &TI2_AUhresult_canceled_winrt__);
  __ExceptionPtrCopy(a1, v5);
  __ExceptionPtrDestroy(v5);
  winrt::hresult_out_of_bounds::~hresult_out_of_bounds((winrt::hresult_out_of_bounds *)a2);
  return a1;
}
