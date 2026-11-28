/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_dcee8798513fab46317d31c20fdb92c7_@@CA@PEAX@Z @ 0x18012C210
 * Callers:
 *     <none>
 * Callees:
 *     ??0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z @ 0x1800E1508 (--0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z.c)
 *     ?cancel_asynchronously@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@CA?AUfire_and_forget@3@UIAsyncAction@Foundation@Windows@3@@Z @ 0x180132B38 (-cancel_asynchronously@-$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@CA-A.c)
 */

__int64 __fastcall _lambda_dcee8798513fab46317d31c20fdb92c7_::_lambda_invoker_cdecl_(const struct IInspectable **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  winrt::Windows::Foundation::IInspectable::IInspectable((winrt::Windows::Foundation::IInspectable *)&v2, a1[1]);
  return winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction>::cancel_asynchronously(&v2);
}
