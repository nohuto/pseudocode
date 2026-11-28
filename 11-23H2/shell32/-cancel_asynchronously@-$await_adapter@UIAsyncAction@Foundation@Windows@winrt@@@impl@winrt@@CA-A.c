/*
 * XREFs of ?cancel_asynchronously@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@CA?AUfire_and_forget@3@UIAsyncAction@Foundation@Windows@3@@Z @ 0x180133928
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_dcee8798513fab46317d31c20fdb92c7_@@CA@PEAX@Z @ 0x18012D010 (-_lambda_invoker_cdecl_@_lambda_dcee8798513fab46317d31c20fdb92c7_@@CA@PEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_::cancel_asynchronously$_InitCoro$2 @ 0x18013354C (winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncAction_--cancel_asynchronously$_Ini.c)
 */

char __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction>::cancel_asynchronously(
        __int64 *a1)
{
  LPVOID v2; // rax
  char v3; // bl
  _DWORD v5[14]; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v6; // [rsp+58h] [rbp-20h]
  _BYTE v7[8]; // [rsp+60h] [rbp-18h] BYREF

  v6 = a1;
  v2 = operator new(0x2AuLL);
  v5[0] = 0;
  winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_::cancel_asynchronously__InitCoro_2(
    (__int64)v7,
    (__int64)v5,
    (__int64)v2,
    a1);
  v3 = v7[0];
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(a1);
  return v3;
}
