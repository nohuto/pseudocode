/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z
 * Callers:
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 * Callees:
 *     ??4?$com_ptr@UIRestrictedErrorInfo@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetErrorInfo_0
 *     SysStringLen_0
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rsi
  __int64 v5; // rbx
  __int64 v6; // rdi
  void (__fastcall *v7)(__int64, __int64); // rbx
  void (__fastcall ***v8)(_QWORD, void *, BSTR *); // rcx
  volatile signed __int32 *v9; // rbx
  HRESULT (__cdecl *GetDescription)(IErrorInfo *, BSTR *); // rsi
  UINT v11; // eax
  volatile signed __int32 **v12; // rax
  struct winrt::impl::hstring_header *v14; // [rsp+20h] [rbp-30h] BYREF
  BSTR pbstr; // [rsp+28h] [rbp-28h] BYREF
  OLECHAR *v16; // [rsp+30h] [rbp-20h] BYREF
  IErrorInfo *pperrinfo; // [rsp+38h] [rbp-18h] BYREF

  *(_QWORD *)a1 = 0LL;
  v2 = (__int64 *)(a1 + 16);
  pperrinfo = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  if ( pperrinfo )
  {
    v16 = 0LL;
    ((void (__fastcall *)(IErrorInfo *, __int64 *, OLECHAR **))pperrinfo->lpVtbl->QueryInterface)(
      pperrinfo,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      &v16);
    pbstr = v16;
  }
  else
  {
    pbstr = 0LL;
  }
  v5 = *winrt::com_ptr<winrt::impl::IRestrictedErrorInfo>::operator=(v2, (__int64 *)&pbstr);
  if ( pbstr )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&pbstr);
  }
  if ( v5 )
  {
    v6 = *v2;
    v7 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v2 + 32LL);
    winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)a1);
    v7(v6, a1);
    v8 = (void (__fastcall ***)(_QWORD, void *, BSTR *))*v2;
    if ( *v2 )
    {
      pbstr = 0LL;
      (**v8)(v8, &winrt::impl::guid_v<winrt::impl::ILanguageExceptionErrorInfo2>, &pbstr);
      if ( pbstr )
      {
        (*(void (__fastcall **)(BSTR, _QWORD))(*(_QWORD *)pbstr + 40LL))(pbstr, 0LL);
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&pbstr);
      }
    }
  }
  else
  {
    pbstr = 0LL;
    v9 = (volatile signed __int32 *)pperrinfo;
    if ( pperrinfo )
    {
      GetDescription = pperrinfo->lpVtbl->GetDescription;
      winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
      ((void (__fastcall *)(volatile signed __int32 *, BSTR *))GetDescription)(v9, &pbstr);
      v9 = 0LL;
      v16 = 0LL;
      if ( pbstr )
      {
        v11 = SysStringLen_0(pbstr);
        v12 = (volatile signed __int32 **)winrt::impl::trim_hresult_message(&v14, (winrt::impl *)pbstr, v11);
        if ( &v16 != (OLECHAR **)v12 )
        {
          v9 = *v12;
          *v12 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v16);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v16);
          v16 = (OLECHAR *)v9;
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v14);
      }
    }
    else
    {
      v16 = 0LL;
    }
    winrt::hresult_error::originate(a1, a2, (__int64)v9);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v16);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  }
  if ( pperrinfo )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&pperrinfo);
  }
  return a1;
}
