/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_e306d651422d8d9c755b435a15098cbf_@@CA@PEAX@Z @ 0x180135AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x180114B20 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     ?cancel_asynchronously@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@CA?AUfire_and_forget@3@U?$IAsyncOperation@_N@Foundation@Windows@3@@Z @ 0x180154AC8 (-cancel_asynchronously@-$await_adapter@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@win.c)
 */

__int64 __fastcall _lambda_e306d651422d8d9c755b435a15098cbf_::_lambda_invoker_cdecl_(_QWORD **a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1[1];
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v2);
  return winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>>::cancel_asynchronously(&v2);
}
