/*
 * XREFs of ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 * Callers:
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z
 *     _anonymous_namespace_::TryGetAUMIDFromAppExtensionCatalog
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$load_runtime_function@P6AHPEAXAEBUguid@winrt@@PEAPEAX@_EP6AH012@_E@impl@winrt@@YAXPEBGPEBDAEAP6AHPEAXAEBUguid@1@PEAPEAX@_EP6AH234@_E@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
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
  LPCWSTR *v12; // r8
  char *i; // rdx
  unsigned __int64 v14; // rdx
  LPCWSTR *v15; // rax
  const WCHAR *v16; // rcx
  HMODULE v17; // rbx
  unsigned __int64 v18; // rdx
  LPCWSTR *v19; // rax
  FARPROC v20; // rax
  __int64 v21; // rax
  IErrorInfo *pperrinfo; // [rsp+20h] [rbp-40h] BYREF
  __int64 v23; // [rsp+28h] [rbp-38h] BYREF
  LPCWSTR lpLibFileName[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-20h]
  unsigned __int64 v26; // [rsp+48h] [rbp-18h]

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
      ProcAddress(&v23);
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
        if ( v26 >= 8 )
        {
          v12 = (LPCWSTR *)lpLibFileName[0];
        }
        if ( !v25 )
        {
          break;
        }
        for ( i = (char *)v12 + 2 * v25 - 2; *(_WORD *)i != 46; i -= 2 )
        {
          if ( i == (char *)v12 )
          {
            goto LABEL_38;
          }
        }
        v14 = (i - (char *)v12) >> 1;
        if ( v14 == -1LL )
        {
          break;
        }
        if ( v14 > v25 )
        {
          std::wstring::append((__int64)lpLibFileName, v14 - v25, 0);
        }
        else
        {
          v15 = lpLibFileName;
          if ( v26 >= 8 )
          {
            v15 = (LPCWSTR *)lpLibFileName[0];
          }
          v25 = v14;
          *((_WORD *)v15 + v14) = 0;
        }
        std::wstring::append((void **)lpLibFileName, L".dll", 4uLL);
        v16 = (const WCHAR *)lpLibFileName;
        if ( v26 >= 8 )
        {
          v16 = lpLibFileName[0];
        }
        v17 = LoadLibraryW_0(v16);
        v18 = v25 - 4;
        if ( v25 < 4 )
        {
          std::wstring::append((__int64)lpLibFileName, 0xFFFFFFFFFFFFFFFCuLL, 0);
        }
        else
        {
          v19 = lpLibFileName;
          if ( v26 >= 8 )
          {
            v19 = (LPCWSTR *)lpLibFileName[0];
          }
          v25 -= 4LL;
          *((_WORD *)v19 + v18) = 0;
        }
        if ( v17 )
        {
          v20 = WINRT_IMPL_GetProcAddress(v17, "DllGetActivationFactory");
          if ( v20 )
          {
            v23 = 0LL;
            if ( !(unsigned int)v20(*a2, &v23) )
            {
              v21 = v23;
              v23 = 0LL;
              *a4 = v21;
              *a1 = 0;
              goto LABEL_39;
            }
            if ( v23 )
            {
              winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v23);
            }
          }
          WINRT_IMPL_FreeLibrary(v17);
        }
      }
LABEL_38:
      SetErrorInfo_0(0, pperrinfo);
      *a1 = v8;
LABEL_39:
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
