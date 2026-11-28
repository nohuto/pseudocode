/*
 * XREFs of ??$ActivateInstance@USharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUSharedD3DDevice@Internal@Composition@UI@23@XZ @ 0x18014DFF4
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1e20260dcf9e07588e070ef53fbef96b_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z @ 0x18014DBE0 (-_lambda_invoker_cdecl_@_lambda_1e20260dcf9e07588e070ef53fbef96b_@@CA@AEBUIActivationFactory@Fou.c)
 *     ??0SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18014EFAC (--0SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800C0858 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

struct IUnknown *__fastcall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Composition::Internal::SharedD3DDevice>(
        __int64 *a1,
        struct IUnknown *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, void **); // rbx
  void **v5; // rax
  int v6; // eax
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
    winrt::throw_hresult((unsigned int)v6);
  v7 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  if ( v10 )
  {
    v9 = 0LL;
    (**v10)(v10, &winrt::impl::guid_v<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>, &v9);
    a2->lpVtbl = (struct IUnknownVtbl *)v9;
    v7 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  }
  else
  {
    a2->lpVtbl = 0LL;
  }
  if ( v7 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v10);
  return a2;
}
