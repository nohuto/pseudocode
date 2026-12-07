/*
 * XREFs of ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 * Callers:
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ??$load_runtime_function@P6AHPEAXAEBUguid@winrt@@PEAPEAX@_EP6AH012@_E@impl@winrt@@YAXPEBGPEBDAEAP6AHPEAXAEBUguid@1@PEAPEAX@_EP6AH234@_E@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetErrorInfo_0
 *     LoadLibraryW_0
 *     SetErrorInfo_0
 *     WINRT_IMPL_FreeLibrary
 *     WINRT_IMPL_GetProcAddress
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
  __int64 v11; // r8
  LPCWSTR *v12; // rcx
  _BYTE *v13; // rax
  __int64 v14; // r8
  const WCHAR *v15; // rcx
  HMODULE v16; // rbx
  __int64 v17; // r8
  FARPROC v18; // rax
  __int64 v19; // rax
  IErrorInfo *pperrinfo; // [rsp+20h] [rbp-48h] BYREF
  __int64 v22; // [rsp+28h] [rbp-40h] BYREF
  LPCWSTR lpLibFileName[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-28h]
  unsigned __int64 v25; // [rsp+48h] [rbp-20h]

  if ( winrt_activation_handler )
  {
    *a1 = winrt_activation_handler(*a2, a3, a4);
  }
  else
  {
    ___load_runtime_function_P6AHPEAXAEBUguid_winrt__PEAPEAX__EP6AH012__E_impl_winrt__YAXPEBGPEBDAEAP6AHPEAXAEBUguid_1_PEAPEAX__EP6AH234__E_Z(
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
      ProcAddress(&v22);
      v8 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *))`winrt::impl::get_runtime_activation_factory_impl<1>'::`2'::handler)(
             *a2,
             a3,
             a4);
    }
    if ( v8 )
    {
      pperrinfo = 0LL;
      GetErrorInfo_0(0, &pperrinfo);
      std::wstring::wstring(lpLibFileName, a2);
      while ( 1 )
      {
        v12 = lpLibFileName;
        if ( v25 >= 8 )
        {
          v12 = (LPCWSTR *)lpLibFileName[0];
        }
        v13 = (_BYTE *)std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v12, v24, v11, 46);
        if ( v13 == (_BYTE *)-1LL )
        {
          break;
        }
        std::wstring::resize(lpLibFileName, v13, v14);
        std::wstring::append((void **)lpLibFileName, L".dll", 4uLL);
        v15 = (const WCHAR *)lpLibFileName;
        if ( v25 >= 8 )
        {
          v15 = lpLibFileName[0];
        }
        v16 = LoadLibraryW_0(v15);
        std::wstring::resize(lpLibFileName, (_BYTE *)(v24 - 4), v17);
        if ( v16 )
        {
          v18 = WINRT_IMPL_GetProcAddress(v16, "DllGetActivationFactory");
          if ( v18 )
          {
            v22 = 0LL;
            if ( !(unsigned int)v18(*a2, &v22) )
            {
              v19 = v22;
              v22 = 0LL;
              *a4 = v19;
              *a1 = 0;
              goto LABEL_23;
            }
            if ( v22 )
            {
              winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v22);
            }
          }
          WINRT_IMPL_FreeLibrary(v16);
        }
      }
      SetErrorInfo_0(0, pperrinfo);
      *a1 = v8;
LABEL_23:
      std::wstring::_Tidy_deallocate((__int64)lpLibFileName);
      if ( pperrinfo )
      {
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&pperrinfo);
      }
    }
    else
    {
      *a1 = 0;
    }
  }
  return a1;
}
