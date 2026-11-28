/*
 * XREFs of ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1801F5050
 * Callers:
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x1801F5004 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180020D50 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800D4154 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?rfind@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800F0EFC (-rfind@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x180117E0C (--$-0Uhstring@winrt@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@A.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     WINRT_IMPL_GetProcAddress @ 0x18016A09D (WINRT_IMPL_GetProcAddress.c)
 *     WINRT_IMPL_FreeLibrary @ 0x18016C577 (WINRT_IMPL_FreeLibrary.c)
 *     LoadLibraryW_0 @ 0x18016C750 (LoadLibraryW_0.c)
 *     SetErrorInfo_0 @ 0x180172A9F (SetErrorInfo_0.c)
 *     GetErrorInfo_0 @ 0x180172ABD (GetErrorInfo_0.c)
 *     ??$load_runtime_function@P6AHPEAXAEBUguid@winrt@@PEAPEAX@_EP6AH012@_E@impl@winrt@@YAXPEB_WPEBDAEAP6AHPEAXAEBUguid@1@PEAPEAX@_EP6AH234@_E@Z @ 0x180184A70 (--$load_runtime_function@P6AHPEAXAEBUguid@winrt@@PEAPEAX@_EP6AH012@_E@impl@winrt@@YAXPEB_WPEBDAE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

_DWORD *__fastcall winrt::impl::get_runtime_activation_factory_impl<1>(
        _DWORD *a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4)
{
  int v8; // edi
  HMODULE LibraryW_0; // rax
  FARPROC ProcAddress; // rax
  unsigned __int64 v11; // rax
  const WCHAR *v12; // rcx
  HMODULE v13; // rbx
  FARPROC v14; // rax
  __int64 v15; // rax
  IErrorInfo *pperrinfo; // [rsp+20h] [rbp-48h] BYREF
  __int64 v18; // [rsp+28h] [rbp-40h] BYREF
  LPCWSTR lpLibFileName[4]; // [rsp+30h] [rbp-38h] BYREF

  if ( winrt_activation_handler )
  {
    *a1 = winrt_activation_handler(*a2, a3, a4);
  }
  else
  {
    ___load_runtime_function_P6AHPEAXAEBUguid_winrt__PEAPEAX__EP6AH012__E_impl_winrt__YAXPEB_WPEBDAEAP6AHPEAXAEBUguid_1_PEAPEAX__EP6AH234__E_Z(
      (__int64)a1,
      (__int64)a2,
      (FARPROC *)&`winrt::impl::get_runtime_activation_factory_impl<1>'::`2'::handler);
    v8 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *))`winrt::impl::get_runtime_activation_factory_impl<1>'::`2'::handler)(
           *a2,
           a3,
           a4);
    if ( v8 == -2147221008 )
    {
      LibraryW_0 = LoadLibraryW_0(L"combase.dll");
      ProcAddress = WINRT_IMPL_GetProcAddress(LibraryW_0, "CoIncrementMTAUsage");
      if ( !ProcAddress )
      {
        *a1 = -2147221008;
        return a1;
      }
      ((void (__fastcall *)(__int64 *))ProcAddress)(&v18);
      v8 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *))`winrt::impl::get_runtime_activation_factory_impl<1>'::`2'::handler)(
             *a2,
             a3,
             a4);
    }
    if ( v8 )
    {
      pperrinfo = 0LL;
      GetErrorInfo_0(0, &pperrinfo);
      std::wstring::wstring((__int64)lpLibFileName, a2);
      while ( 1 )
      {
        v11 = std::wstring::rfind((char *)lpLibFileName, 46, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v11 == -1LL )
          break;
        std::wstring::resize(lpLibFileName, v11);
        std::wstring::append(lpLibFileName, L".dll");
        v12 = (const WCHAR *)lpLibFileName;
        if ( lpLibFileName[3] >= (LPCWSTR)8 )
          v12 = lpLibFileName[0];
        v13 = LoadLibraryW_0(v12);
        std::wstring::resize(lpLibFileName, (unsigned __int64)(lpLibFileName[2] - 2));
        if ( v13 )
        {
          v14 = WINRT_IMPL_GetProcAddress(v13, "DllGetActivationFactory");
          if ( v14 )
          {
            v18 = 0LL;
            if ( !((unsigned int (__fastcall *)(__int64, __int64 *))v14)(*a2, &v18) )
            {
              v15 = v18;
              v18 = 0LL;
              *a4 = v15;
              *a1 = 0;
              goto LABEL_21;
            }
            if ( v18 )
              winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v18);
          }
          WINRT_IMPL_FreeLibrary(v13);
        }
      }
      SetErrorInfo_0(0, pperrinfo);
      *a1 = v8;
LABEL_21:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpLibFileName);
      if ( pperrinfo )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&pperrinfo);
    }
    else
    {
      *a1 = 0;
    }
  }
  return a1;
}
