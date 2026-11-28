/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x18013BA84
 * Callers:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180054A10 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180054A88 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??4?$com_ptr@UIRestrictedErrorInfo@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x18013BC94 (--4-$com_ptr@UIRestrictedErrorInfo@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18013BCD4 (-close@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     SysStringLen_0 @ 0x1801721BB (SysStringLen_0.c)
 *     GetErrorInfo_0 @ 0x18017238D (GetErrorInfo_0.c)
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEB_WI@Z @ 0x180177820 (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEB_WI@Z.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x18017B25C (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z @ 0x18017B374 (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rsi
  __int64 v5; // rbx
  __int64 v6; // rdi
  void (__fastcall *v7)(__int64, __int64); // rbx
  void (__fastcall ***v8)(_QWORD, void *, BSTR *); // rcx
  IErrorInfo *v9; // rbx
  HRESULT (__cdecl *GetDescription)(IErrorInfo *__hidden, BSTR *); // rsi
  UINT v11; // eax
  void **v12; // rax
  void *v13; // rdx
  IErrorInfo *pperrinfo; // [rsp+20h] [rbp-10h] BYREF
  void *v16; // [rsp+28h] [rbp-8h] BYREF
  BSTR v17; // [rsp+50h] [rbp+20h] BYREF
  BSTR pbstr; // [rsp+68h] [rbp+38h] BYREF

  *(_QWORD *)a1 = 0LL;
  v2 = (__int64 *)(a1 + 16);
  pperrinfo = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  if ( pperrinfo )
  {
    pbstr = 0LL;
    ((void (__fastcall *)(IErrorInfo *, __int64 *, BSTR *))pperrinfo->QueryInterface)(
      pperrinfo,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      &pbstr);
    v17 = pbstr;
  }
  else
  {
    v17 = 0LL;
  }
  v5 = *(_QWORD *)winrt::com_ptr<winrt::impl::IRestrictedErrorInfo>::operator=(v2, &v17);
  if ( v17 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v17);
  if ( v5 )
  {
    v6 = *v2;
    v7 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v2 + 32LL);
    winrt::handle_type<winrt::impl::bstr_traits>::close(a1);
    v7(v6, a1);
    v8 = (void (__fastcall ***)(_QWORD, void *, BSTR *))*v2;
    if ( *v2 )
    {
      v17 = 0LL;
      (**v8)(v8, &winrt::impl::guid_v<winrt::impl::ILanguageExceptionErrorInfo2>, &v17);
      if ( v17 )
      {
        (*(void (__fastcall **)(BSTR, _QWORD))(*(_QWORD *)v17 + 40LL))(v17, 0LL);
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v17);
      }
    }
  }
  else
  {
    pbstr = 0LL;
    v9 = pperrinfo;
    if ( pperrinfo )
    {
      GetDescription = pperrinfo->GetDescription;
      winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
      ((void (__fastcall *)(IErrorInfo *, BSTR *))GetDescription)(v9, &pbstr);
      v9 = 0LL;
      v17 = 0LL;
      if ( pbstr )
      {
        v11 = SysStringLen_0(pbstr);
        v12 = (void **)winrt::impl::trim_hresult_message(&v16, pbstr, v11);
        if ( &v17 != (BSTR *)v12 )
        {
          v13 = *v12;
          *v12 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach(&v17, v13);
          v9 = (IErrorInfo *)v17;
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
      }
    }
    else
    {
      v17 = 0LL;
    }
    winrt::hresult_error::originate(a1, a2, v9);
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v17);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  }
  if ( pperrinfo )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&pperrinfo);
  return a1;
}
