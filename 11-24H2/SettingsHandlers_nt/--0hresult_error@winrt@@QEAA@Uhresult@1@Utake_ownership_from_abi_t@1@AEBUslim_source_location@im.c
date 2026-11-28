/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z @ 0x18011D684
 * Callers:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180120A6C (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180042938 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E7D4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056E80 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     SysStringLen_0 @ 0x18005F14F (SysStringLen_0.c)
 *     GetErrorInfo_0 @ 0x18006173E (GetErrorInfo_0.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x180120080 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18012017C (-close@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z @ 0x18012086C (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z.c)
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x180120CD4 (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEBGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rsi
  IErrorInfo_vtbl *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdi
  void (__fastcall *v11)(__int64, __int64); // rbx
  void (__fastcall ***v12)(_QWORD, void *, OLECHAR **); // rcx
  void (__fastcall **v13)(_QWORD, void *, OLECHAR **); // rax
  IErrorInfo *v14; // rbx
  HRESULT (__cdecl *GetDescription)(IErrorInfo *__hidden, BSTR *); // rsi
  UINT v16; // eax
  void **v17; // rax
  IErrorInfo *v19; // [rsp+20h] [rbp-30h] BYREF
  OLECHAR *v20; // [rsp+28h] [rbp-28h] BYREF
  BSTR pbstr; // [rsp+30h] [rbp-20h] BYREF
  IErrorInfo *pperrinfo; // [rsp+38h] [rbp-18h] BYREF

  *(_QWORD *)a1 = 0LL;
  v4 = (__int64 *)(a1 + 16);
  pperrinfo = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  if ( pperrinfo )
  {
    v8 = pperrinfo->__vftable;
    v20 = 0LL;
    ((void (__fastcall *)(IErrorInfo *, void *, OLECHAR **))v8->QueryInterface)(
      pperrinfo,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      &v20);
    pbstr = v20;
  }
  else
  {
    pbstr = 0LL;
  }
  v9 = *winrt::Windows::Foundation::IUnknown::operator=(v4, (__int64 *)&pbstr);
  if ( pbstr )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&pbstr);
  if ( v9 )
  {
    v10 = *v4;
    v11 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v4 + 32LL);
    winrt::handle_type<winrt::impl::bstr_traits>::close(a1);
    v11(v10, a1);
    v12 = (void (__fastcall ***)(_QWORD, void *, OLECHAR **))*v4;
    if ( *v4 )
    {
      v13 = *v12;
      v20 = 0LL;
      (*v13)(v12, &winrt::impl::guid_v<winrt::impl::ILanguageExceptionErrorInfo2>, &v20);
      if ( v20 )
      {
        (*(void (__fastcall **)(OLECHAR *, _QWORD))(*(_QWORD *)v20 + 40LL))(v20, 0LL);
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v20);
      }
    }
  }
  else
  {
    pbstr = 0LL;
    v14 = pperrinfo;
    if ( pperrinfo )
    {
      GetDescription = pperrinfo->GetDescription;
      winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
      ((void (__fastcall *)(IErrorInfo *, BSTR *))GetDescription)(v14, &pbstr);
      v14 = 0LL;
      v19 = 0LL;
      if ( pbstr )
      {
        v16 = SysStringLen_0(pbstr);
        v17 = (void **)winrt::impl::trim_hresult_message(&v20, pbstr, v16);
        if ( &v19 != (IErrorInfo **)v17 )
        {
          *v17 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach(&v19);
          v14 = v19;
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v20);
      }
    }
    else
    {
      v19 = 0LL;
    }
    winrt::hresult_error::originate(a1, a2, v14, a4);
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v19);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  }
  if ( pperrinfo )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&pperrinfo);
  return a1;
}
