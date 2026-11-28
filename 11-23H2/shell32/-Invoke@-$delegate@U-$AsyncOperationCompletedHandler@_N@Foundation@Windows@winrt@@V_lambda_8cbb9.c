/*
 * XREFs of ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda_8cbb94e41580c6c85ce6cc2ea21e6745_@@@impl@winrt@@UEAAHPEAXH@Z @ 0x1801312B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$?RAEBU?$IAsyncOperation@_N@Foundation@Windows@winrt@@AEBW4AsyncStatus@123@@_lambda_8cbb94e41580c6c85ce6cc2ea21e6745_@@QEBA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@winrt@@AEBW4AsyncStatus@234@@Z @ 0x18012D288 (--$-RAEBU-$IAsyncOperation@_N@Foundation@Windows@winrt@@AEBW4AsyncStatus@123@@_lambda_8cbb94e415.c)
 */

__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>,_lambda_8cbb94e41580c6c85ce6cc2ea21e6745_>::Invoke(
        __int64 a1,
        struct IUnknownVtbl *a2,
        int a3)
{
  __int64 result; // rax
  struct IUnknown v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  try
  {
    v4.lpVtbl = a2;
    v5 = a3;
    _lambda_8cbb94e41580c6c85ce6cc2ea21e6745_::operator()<winrt::Windows::Foundation::IAsyncOperation<bool> const &,enum winrt::Windows::Foundation::AsyncStatus const &>(
      (__int64 *)(a1 + 8),
      &v4,
      (__int64)&v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v5);
  }
  return result;
}
