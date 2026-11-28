/*
 * XREFs of ?cancel_asynchronously@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@CA?AUfire_and_forget@3@U?$IAsyncOperation@_N@Foundation@Windows@3@@Z @ 0x180154AC8
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_e306d651422d8d9c755b435a15098cbf_@@CA@PEAX@Z @ 0x180135AE0 (-_lambda_invoker_cdecl_@_lambda_e306d651422d8d9c755b435a15098cbf_@@CA@PEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_bool___::cancel_asynchronously$_InitCoro$2 @ 0x180154688 (winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_bool___--cancel_asynchron.c)
 */

char __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>>::cancel_asynchronously(
        __int64 *a1)
{
  void *v2; // rax
  char v3; // bl
  char v5; // [rsp+68h] [rbp+10h] BYREF
  int v6; // [rsp+70h] [rbp+18h] BYREF

  v2 = operator new(0x2AuLL);
  v6 = 0;
  winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_bool___::cancel_asynchronously__InitCoro_2(
    &v5,
    &v6,
    (__int64)v2,
    a1);
  v3 = v5;
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(a1);
  return v3;
}
