/*
 * XREFs of ??$?RAEBU?$IAsyncOperation@_N@Foundation@Windows@winrt@@AEBW4AsyncStatus@123@@_lambda_8cbb94e41580c6c85ce6cc2ea21e6745_@@QEBA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@winrt@@AEBW4AsyncStatus@234@@Z
 * Callers:
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda_8cbb94e41580c6c85ce6cc2ea21e6745_@@@impl@winrt@@UEAAHPEAXH@Z
 * Callees:
 *     ??R?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@QEBA@AEBU?$IAsyncOperation@_N@123@AEBW4AsyncStatus@123@@Z
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_8cbb94e41580c6c85ce6cc2ea21e6745_::operator()<winrt::Windows::Foundation::IAsyncOperation<bool> const &,enum winrt::Windows::Foundation::AsyncStatus const &>(
        __int64 *a1,
        struct IUnknown *a2,
        unsigned int *a3)
{
  __int64 v5; // rdi
  void (__fastcall *v6)(__int64, __int64 *, void **); // rbx
  void **v7; // rax
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  v9 = 0LL;
  v5 = *a1;
  v6 = *(void (__fastcall **)(__int64, __int64 *, void **))(*(_QWORD *)*a1 + 24LL);
  v7 = winrt::put_abi((winrt *)&v9, a2);
  v6(v5, &winrt::impl::guid_v<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>>, v7);
  result = winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>::operator()(&v9, a2, a3);
  if ( v9 )
  {
    return winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v9);
  }
  return result;
}
