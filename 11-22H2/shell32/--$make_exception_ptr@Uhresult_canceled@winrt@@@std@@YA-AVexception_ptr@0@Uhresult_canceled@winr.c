/*
 * XREFs of ??$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA?AVexception_ptr@0@Uhresult_canceled@winrt@@@Z @ 0x18012D840
 * Callers:
 *     ?Cancel@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x18012E988 (-Cancel@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@Windows.c)
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Cancel @ 0x180143458 (winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_180143458.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1hresult_out_of_bounds@winrt@@QEAA@XZ @ 0x180272314 (--1hresult_out_of_bounds@winrt@@QEAA@XZ.c)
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
