/*
 * XREFs of ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z @ 0x18012F318
 * Callers:
 *     ??0hresult_canceled@winrt@@QEAA@XZ @ 0x18012A4B4 (--0hresult_canceled@winrt@@QEAA@XZ.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x18012A55C (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_delegate_assignment@winrt@@QEAA@XZ @ 0x18012A7BC (--0hresult_illegal_delegate_assignment@winrt@@QEAA@XZ.c)
 *     ??0hresult_illegal_method_call@winrt@@QEAA@XZ @ 0x18012A81C (--0hresult_illegal_method_call@winrt@@QEAA@XZ.c)
 *     ?Cancel@?$produce@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncInfo@Foundation@Windows@winrt@@@impl@winrt@@UEAAHXZ @ 0x18012B120 (-Cancel@-$produce@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVP.c)
 *     _winrt::to_hresult_::_1_::catch$21 @ 0x1802433D4 (_winrt--to_hresult_--_1_--catch$21.c)
 *     _winrt::to_hresult_::_1_::catch$22 @ 0x1802434BB (_winrt--to_hresult_--_1_--catch$22.c)
 *     _winrt::to_hresult_::_1_::catch$23 @ 0x1802435A2 (_winrt--to_hresult_--_1_--catch$23.c)
 * Callees:
 *     LoadLibraryW_0 @ 0x18001021C (LoadLibraryW_0.c)
 *     WINRT_IMPL_GetProcAddress @ 0x1800102EF (WINRT_IMPL_GetProcAddress.c)
 *     GetErrorInfo_0 @ 0x1800129A1 (GetErrorInfo_0.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012FCB8 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

IErrorInfo *__fastcall winrt::hresult_error::originate(__int64 a1, unsigned int a2, __int64 a3)
{
  void *ProcAddress; // rax
  HMODULE LibraryW_0; // rax
  __int64 *v8; // rdi
  IErrorInfo *result; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-10h] BYREF
  IErrorInfo *pperrinfo; // [rsp+50h] [rbp+20h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  ProcAddress = (void *)`winrt::hresult_error::originate'::`2'::handler;
  if ( !`winrt::hresult_error::originate'::`2'::handler )
  {
    LibraryW_0 = LoadLibraryW_0(L"combase.dll");
    ProcAddress = WINRT_IMPL_GetProcAddress(LibraryW_0, "RoOriginateLanguageException");
    if ( !ProcAddress )
      ProcAddress = winrt::hresult_error::fallback_RoOriginateLanguageException;
    `winrt::hresult_error::originate'::`2'::handler = (__int64)ProcAddress;
  }
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))ProcAddress)(a2, a3, 0LL);
  pperrinfo = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  v8 = (__int64 *)(a1 + 16);
  result = pperrinfo;
  if ( pperrinfo )
  {
    v12 = 0LL;
    ((void (__fastcall *)(IErrorInfo *, __int64 *, __int64 *))pperrinfo->QueryInterface)(
      pperrinfo,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      &v12);
    v10 = v12;
    result = pperrinfo;
  }
  else
  {
    v10 = 0LL;
  }
  v14 = v10;
  if ( v8 != &v14 )
  {
    if ( *v8 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1 + 16);
      result = pperrinfo;
    }
    v11 = v10;
    v10 = 0LL;
    v14 = 0LL;
    *v8 = v11;
  }
  if ( v10 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v14);
    result = pperrinfo;
  }
  if ( result )
    return (IErrorInfo *)winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&pperrinfo);
  return result;
}
