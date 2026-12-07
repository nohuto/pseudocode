/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z
 * Callers:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 * Callees:
 *     ??4?$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z
 *     ?put@?$com_ptr@UIErrorInfo@impl@winrt@@@winrt@@QEAAPEAPEAUIErrorInfo@impl@2@XZ
 *     ?put@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAPEAPEAGXZ
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     GetErrorInfo_0
 *     SysStringLen_0
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rsi
  __int64 *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  void (__fastcall *v8)(__int64, OLECHAR **); // rbx
  OLECHAR **v9; // rax
  void (__fastcall ***v10)(_QWORD, void *, volatile signed __int32 **); // rcx
  __int64 v11; // rbx
  volatile signed __int32 *v12; // r8
  void (__fastcall *v13)(__int64, OLECHAR **); // rsi
  OLECHAR **v14; // rax
  UINT v15; // eax
  volatile signed __int32 **v16; // rax
  volatile signed __int32 *v17; // rdx
  BSTR pbstr; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v20; // [rsp+28h] [rbp-8h] BYREF
  volatile signed __int32 *v21; // [rsp+50h] [rbp+20h] BYREF
  __int64 v22; // [rsp+68h] [rbp+38h] BYREF

  *(_QWORD *)a1 = 0LL;
  v2 = (__int64 *)(a1 + 16);
  v22 = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  v5 = winrt::com_ptr<winrt::impl::IErrorInfo>::put(&v22);
  GetErrorInfo_0(0, (IErrorInfo **)v5);
  if ( v22 )
  {
    pbstr = 0LL;
    (**(void (__fastcall ***)(__int64, __int64 *, BSTR *))v22)(
      v22,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      &pbstr);
    v21 = (volatile signed __int32 *)pbstr;
  }
  else
  {
    v21 = 0LL;
  }
  v6 = *winrt::com_ptr<winrt::impl::IWeakReference>::operator=(v2, (__int64 *)&v21);
  if ( v21 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v21);
  }
  if ( v6 )
  {
    v7 = *v2;
    v8 = *(void (__fastcall **)(__int64, OLECHAR **))(*(_QWORD *)*v2 + 32LL);
    v9 = winrt::handle_type<winrt::impl::bstr_traits>::put((OLECHAR **)a1);
    v8(v7, v9);
    v10 = (void (__fastcall ***)(_QWORD, void *, volatile signed __int32 **))*v2;
    if ( *v2 )
    {
      v21 = 0LL;
      (**v10)(v10, &winrt::impl::guid_v<winrt::impl::ILanguageExceptionErrorInfo2>, &v21);
      if ( v21 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v21 + 40LL))(v21, 0LL);
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v21);
      }
    }
  }
  else
  {
    pbstr = 0LL;
    v11 = v22;
    if ( v22 )
    {
      v13 = *(void (__fastcall **)(__int64, OLECHAR **))(*(_QWORD *)v22 + 40LL);
      v14 = winrt::handle_type<winrt::impl::bstr_traits>::put(&pbstr);
      v13(v11, v14);
      v12 = 0LL;
      v21 = 0LL;
      if ( pbstr )
      {
        v15 = SysStringLen_0(pbstr);
        v16 = (volatile signed __int32 **)winrt::impl::trim_hresult_message(
                                            (winrt::hstring *)&v20,
                                            (winrt::impl *)pbstr,
                                            v15);
        if ( &v21 != v16 )
        {
          v17 = *v16;
          *v16 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach(&v21, v17);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
        v12 = v21;
      }
    }
    else
    {
      v12 = 0LL;
      v21 = 0LL;
    }
    winrt::hresult_error::originate(a1, a2, (__int64)v12);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  }
  if ( v22 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v22);
  }
  return a1;
}
