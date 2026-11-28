/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x1800F732C
 * Callers:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 * Callees:
 *     SysStringLen_0 @ 0x18000DC8F (SysStringLen_0.c)
 *     GetErrorInfo_0 @ 0x18000FF91 (GetErrorInfo_0.c)
 *     ??4?$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800F7AEC (--4-$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x1801013B8 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180101480 (-close@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z @ 0x180101A50 (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z.c)
 *     ?put@?$com_ptr@UIErrorInfo@impl@winrt@@@winrt@@QEAAPEAPEAUIErrorInfo@impl@2@XZ @ 0x180101C64 (-put@-$com_ptr@UIErrorInfo@impl@winrt@@@winrt@@QEAAPEAPEAUIErrorInfo@impl@2@XZ.c)
 *     ?put@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAPEAPEAGXZ @ 0x180101CAC (-put@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAPEAPEAGXZ.c)
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x1801022D4 (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEBGI@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x180102348 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rsi
  IErrorInfo **v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  void (__fastcall *v8)(__int64, __int64); // rbx
  __int64 v9; // rax
  void (__fastcall ***v10)(_QWORD, void *, BSTR *); // rcx
  __int64 v11; // rbx
  void (__fastcall *v12)(__int64, __int64); // rsi
  __int64 v13; // rax
  UINT v14; // eax
  BSTR *v15; // rax
  BSTR v16; // rdx
  BSTR pbstr; // [rsp+20h] [rbp-10h] BYREF
  char v19[8]; // [rsp+28h] [rbp-8h] BYREF
  BSTR v20; // [rsp+50h] [rbp+20h] BYREF
  __int64 v21; // [rsp+68h] [rbp+38h] BYREF

  *(_QWORD *)a1 = 0LL;
  v2 = (__int64 *)(a1 + 16);
  v21 = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  v5 = (IErrorInfo **)winrt::com_ptr<winrt::impl::IErrorInfo>::put(&v21);
  GetErrorInfo_0(0, v5);
  if ( v21 )
  {
    pbstr = 0LL;
    (**(void (__fastcall ***)(__int64, __int64 *, BSTR *))v21)(
      v21,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      &pbstr);
    v20 = pbstr;
  }
  else
  {
    v20 = 0LL;
  }
  v6 = *(_QWORD *)winrt::com_ptr<winrt::impl::IWeakReference>::operator=(v2, &v20);
  if ( v20 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v20);
  if ( v6 )
  {
    v7 = *v2;
    v8 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v2 + 32LL);
    v9 = winrt::handle_type<winrt::impl::bstr_traits>::put(a1);
    v8(v7, v9);
    v10 = (void (__fastcall ***)(_QWORD, void *, BSTR *))*v2;
    if ( *v2 )
    {
      v20 = 0LL;
      (**v10)(v10, &winrt::impl::guid_v<winrt::impl::ILanguageExceptionErrorInfo2>, &v20);
      if ( v20 )
      {
        (*(void (__fastcall **)(BSTR, _QWORD))(*(_QWORD *)v20 + 40LL))(v20, 0LL);
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v20);
      }
    }
  }
  else
  {
    pbstr = 0LL;
    v11 = v21;
    if ( v21 )
    {
      v12 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 40LL);
      v13 = winrt::handle_type<winrt::impl::bstr_traits>::put(&pbstr);
      v12(v11, v13);
      v20 = 0LL;
      if ( pbstr )
      {
        v14 = SysStringLen_0(pbstr);
        v15 = (BSTR *)winrt::impl::trim_hresult_message(v19, pbstr, v14);
        if ( &v20 != v15 )
        {
          v16 = *v15;
          *v15 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach(&v20, v16);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(v19);
      }
    }
    else
    {
      v20 = 0LL;
    }
    winrt::hresult_error::originate(a1, a2);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  }
  if ( v21 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v21);
  return a1;
}
