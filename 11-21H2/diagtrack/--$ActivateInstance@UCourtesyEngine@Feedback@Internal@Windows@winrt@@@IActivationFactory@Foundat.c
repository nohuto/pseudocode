/*
 * XREFs of ??$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCourtesyEngine@Feedback@Internal@23@XZ @ 0x1801E73B8
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_78c77b24bc48455a2e9dfb074a84b6d9_@@CA?AUCourtesyEngine@Feedback@Internal@Windows@winrt@@AEBUIActivationFactory@Foundation@56@@Z @ 0x1801E7390 (-_lambda_invoker_cdecl_@_lambda_78c77b24bc48455a2e9dfb074a84b6d9_@@CA-AUCourtesyEngine@Feedback@.c)
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x1801E8914 (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800F82B8 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
struct IUnknown *__fastcall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::Feedback::CourtesyEngine>(
        __int64 *a1,
        struct IUnknown *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, void **); // rbx
  void **v5; // rax
  int v6; // eax
  void (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rax
  IUnknown_vtbl *v9; // [rsp+30h] [rbp+8h] BYREF
  void (__fastcall ***v10)(_QWORD, void *, IUnknown_vtbl **); // [rsp+38h] [rbp+10h] BYREF

  v10 = 0LL;
  v3 = *a1;
  v4 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)*a1 + 48LL);
  v5 = winrt::put_abi((winrt *)&v10, a2);
  v6 = v4(v3, v5);
  winrt::check_hresult(v6);
  v7 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  if ( v10 )
  {
    v9 = 0LL;
    (**v10)(v10, &winrt::impl::guid_v<winrt::Windows::Internal::Feedback::ICourtesyEngine>, &v9);
    a2->__vftable = v9;
    v7 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
  }
  else
  {
    a2->__vftable = 0LL;
  }
  if ( v7 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v10);
  return a2;
}
