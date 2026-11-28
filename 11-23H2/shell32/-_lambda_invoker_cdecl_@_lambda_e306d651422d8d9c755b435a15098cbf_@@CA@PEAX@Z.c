/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_e306d651422d8d9c755b435a15098cbf_@@CA@PEAX@Z @ 0x18012D040
 * Callers:
 *     <none>
 * Callees:
 *     ??0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z @ 0x1800E1770 (--0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z.c)
 *     ?cancel_asynchronously@?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@CA?AUfire_and_forget@3@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@3@@Z @ 0x1801338A4 (-cancel_asynchronously@-$await_adapter@U-$IAsyncOperation@U-$IVectorView@UWebAccount@Credentials.c)
 */

__int64 __fastcall _lambda_e306d651422d8d9c755b435a15098cbf_::_lambda_invoker_cdecl_(const struct IInspectable **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  winrt::Windows::Foundation::IInspectable::IInspectable((winrt::Windows::Foundation::IInspectable *)&v2, a1[1]);
  return winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>>::cancel_asynchronously((winrt::Windows::UI::Composition::Compositor *)&v2);
}
