/*
 * XREFs of ?cancel_asynchronously@?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@CA?AUfire_and_forget@3@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@3@@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_e306d651422d8d9c755b435a15098cbf_@@CA@PEAX@Z
 * Callees:
 *     ??1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount_____::cancel_asynchronously$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>>::cancel_asynchronously(
        winrt::Windows::UI::Composition::Compositor *this)
{
  LPVOID v2; // rax
  char v3; // bl
  __int64 v5[8]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v6[8]; // [rsp+60h] [rbp-18h] BYREF

  v5[7] = (__int64)this;
  v2 = operator new(0x2AuLL);
  LODWORD(v5[0]) = 0;
  winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount_____::cancel_asynchronously__InitCoro_2(
    (__int64)v6,
    (__int64)v5,
    (__int64)v2,
    (__int64 *)this,
    v5[0]);
  v3 = v6[0];
  winrt::Windows::UI::Composition::Compositor::~Compositor(this);
  return v3;
}
