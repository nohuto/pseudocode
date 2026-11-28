/*
 * XREFs of ??$get_runtime_activation_factory@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802CCA88
 * Callers:
 *     ??$call@P6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@34@@Z@?$factory_cache_entry@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@2@$$QEAP6A?AU3452@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@52@@Z@Z @ 0x1802CC92C (--$call@P6A-AU-$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Inter.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007F000 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$load_runtime_function@P6AHPEAXAEBUguid@winrt@@PEAPEAX@_EP6AH012@_E@impl@winrt@@YAXPEBDAEAP6AHPEAXAEBUguid@1@PEAPEAX@_EP6AH123@_E@Z @ 0x1800F9958 (--$load_runtime_function@P6AHPEAXAEBUguid@winrt@@PEAPEAX@_EP6AH012@_E@impl@winrt@@YAXPEBDAEAP6AH.c)
 *     ?rfind@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180137F4C (-rfind@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x180162F4C (--$-0Uhstring@winrt@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@A.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     WINRT_IMPL_GetProcAddress @ 0x18017A768 (WINRT_IMPL_GetProcAddress.c)
 *     WINRT_IMPL_FreeLibrary @ 0x18017B3CC (WINRT_IMPL_FreeLibrary.c)
 *     LoadLibraryW_0 @ 0x18017B5B0 (LoadLibraryW_0.c)
 *     SetErrorInfo_0 @ 0x18018306F (SetErrorInfo_0.c)
 *     GetErrorInfo_0 @ 0x18018308D (GetErrorInfo_0.c)
 *     ?as@?$com_ptr@Utype@?$abi@UIActivationFactory@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@QEBA?AUhresult@2@AEBUguid@2@PEAPEAX@Z @ 0x18019545C (-as@-$com_ptr@Utype@-$abi@UIActivationFactory@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@QE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_DWORD *__fastcall winrt::impl::get_runtime_activation_factory<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>(
        _DWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  int v6; // edi
  HMODULE LibraryW_0; // rax
  FARPROC ProcAddress; // rax
  unsigned __int64 v9; // rax
  const WCHAR *v10; // rcx
  HMODULE v11; // rbx
  FARPROC v12; // rax
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  IErrorInfo *pperrinfo; // [rsp+28h] [rbp-38h] BYREF
  int v16; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR lpLibFileName[4]; // [rsp+38h] [rbp-28h] BYREF

  if ( winrt_activation_handler )
  {
    *a1 = winrt_activation_handler(
            *a2,
            &winrt::impl::guid_v<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>);
    return a1;
  }
  ___load_runtime_function_P6AHPEAXAEBUguid_winrt__PEAPEAX__EP6AH012__E_impl_winrt__YAXPEBDAEAP6AHPEAXAEBUguid_1_PEAPEAX__EP6AH123__E_Z(
    (__int64)a1,
    (FARPROC *)&`winrt::impl::get_runtime_activation_factory<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>'::`2'::handler);
  v6 = ((__int64 (__fastcall *)(__int64, void *, __int64))`winrt::impl::get_runtime_activation_factory<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>'::`2'::handler)(
         *a2,
         &winrt::impl::guid_v<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>,
         a3);
  if ( v6 == -2147221008 )
  {
    LibraryW_0 = LoadLibraryW_0(L"combase.dll");
    ProcAddress = WINRT_IMPL_GetProcAddress(LibraryW_0, "CoIncrementMTAUsage");
    if ( !ProcAddress )
    {
      *a1 = -2147221008;
      return a1;
    }
    ((void (__fastcall *)(__int64 *))ProcAddress)(&v14);
    v6 = ((__int64 (__fastcall *)(__int64, void *, __int64))`winrt::impl::get_runtime_activation_factory<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>'::`2'::handler)(
           *a2,
           &winrt::impl::guid_v<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>,
           a3);
  }
  if ( !v6 )
  {
    *a1 = 0;
    return a1;
  }
  pperrinfo = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  std::wstring::wstring((__int64)lpLibFileName, a2);
  while ( 1 )
  {
    do
    {
      v9 = std::wstring::rfind((char *)lpLibFileName, 46, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v9 == -1LL )
      {
        SetErrorInfo_0(0, pperrinfo);
        *a1 = v6;
        goto LABEL_23;
      }
      std::wstring::resize(lpLibFileName, v9);
      std::wstring::append(lpLibFileName, L".dll");
      v10 = (const WCHAR *)lpLibFileName;
      if ( lpLibFileName[3] >= (LPCWSTR)8 )
        v10 = lpLibFileName[0];
      v11 = LoadLibraryW_0(v10);
      std::wstring::resize(lpLibFileName, (unsigned __int64)(lpLibFileName[2] - 2));
    }
    while ( !v11 );
    v12 = WINRT_IMPL_GetProcAddress(v11, "DllGetActivationFactory");
    if ( v12 )
      break;
LABEL_19:
    WINRT_IMPL_FreeLibrary(v11);
  }
  v14 = 0LL;
  if ( ((unsigned int (__fastcall *)(__int64, __int64 *))v12)(*a2, &v14)
    || *winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IActivationFactory,void>::type>::as(
          &v14,
          &v16,
          (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>,
          a3) )
  {
    if ( v14 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
    goto LABEL_19;
  }
  *a1 = 0;
  if ( v14 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
LABEL_23:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpLibFileName);
  if ( pperrinfo )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&pperrinfo);
  return a1;
}
