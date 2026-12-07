/*
 * XREFs of ??$ActivateInstance@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUTokenBrokerInternal@Web@Authentication@Security@Internal@23@XZ
 * Callers:
 *     ??0TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_dafe52f15021f1a44872f33bc024578d_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

struct IUnknown *__fastcall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal>(
        __int64 *a1,
        struct IUnknown *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, void **); // rbx
  void **v5; // rax
  signed int v6; // eax
  void (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rax
  struct IUnknown *v9; // [rsp+28h] [rbp-20h] BYREF
  void (__fastcall ***v10)(_QWORD, void *, struct IUnknown **); // [rsp+30h] [rbp-18h] BYREF

  v9 = a2;
  v10 = 0LL;
  v3 = *a1;
  v4 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)*a1 + 48LL);
  v5 = winrt::put_abi((winrt *)&v10, a2);
  v6 = v4(v3, v5);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6);
  }
  v7 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  if ( v10 )
  {
    v9 = 0LL;
    (**v10)(
      v10,
      &winrt::impl::guid_v<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerListenerInternal>,
      &v9);
    a2->lpVtbl = (struct IUnknownVtbl *)v9;
    v7 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  }
  else
  {
    a2->lpVtbl = 0LL;
  }
  if ( v7 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v10);
  }
  return a2;
}
