/*
 * XREFs of ?cancel_asynchronously@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@CA?AUfire_and_forget@3@UIAsyncAction@Foundation@Windows@3@@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_dcee8798513fab46317d31c20fdb92c7_@@CA@PEAX@Z
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_::cancel_asynchronously$_InitCoro$2
 */

char __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction>::cancel_asynchronously(
        __int64 *a1)
{
  LPVOID v2; // rax
  char v3; // bl
  __int64 v5[8]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v6[8]; // [rsp+60h] [rbp-18h] BYREF

  v5[7] = (__int64)a1;
  v2 = operator new(0x2AuLL);
  LODWORD(v5[0]) = 0;
  winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_::cancel_asynchronously__InitCoro_2(
    (__int64)v6,
    (__int64)v5,
    (__int64)v2,
    a1,
    v5[0]);
  v3 = v6[0];
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(a1);
  return v3;
}
