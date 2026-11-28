/*
 * XREFs of ??$get_runtime_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x180053278
 * Callers:
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x180053214 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$load_runtime_function@P6AHPEAXAEBUguid@winrt@@PEAPEAX@_EP6AH012@_E@impl@winrt@@YAXPEBDAEAP6AHPEAXAEBUguid@1@PEAPEAX@_EP6AH123@_E@Z @ 0x18005347C (--$load_runtime_function@P6AHPEAXAEBUguid@winrt@@PEAPEAX@_EP6AH012@_E@impl@winrt@@YAXPEBDAEAP6AH.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     LoadLibraryW_0 @ 0x18010ADB0 (LoadLibraryW_0.c)
 *     WINRT_IMPL_FreeLibrary @ 0x18010ADC8 (WINRT_IMPL_FreeLibrary.c)
 *     WINRT_IMPL_GetProcAddress @ 0x18010B047 (WINRT_IMPL_GetProcAddress.c)
 *     SetErrorInfo_0 @ 0x18010C35D (SetErrorInfo_0.c)
 *     GetErrorInfo_0 @ 0x18010C37B (GetErrorInfo_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z @ 0x18020ECD8 (--$-0Uhstring@winrt@@$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBU.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180216708 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180216898 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180216910 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

_DWORD *__fastcall winrt::impl::get_runtime_activation_factory<winrt::Windows::Foundation::IActivationFactory>(
        _DWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  int v6; // edi
  HMODULE LibraryW_0; // rax
  FARPROC ProcAddress; // rax
  LPCWSTR *v10; // r8
  char *i; // rdx
  unsigned __int64 v12; // rdx
  LPCWSTR *v13; // rax
  const WCHAR *v14; // rcx
  HMODULE v15; // rbx
  unsigned __int64 v16; // rdx
  LPCWSTR *v17; // rax
  FARPROC v18; // rax
  __int64 v19; // rax
  __int64 v20; // [rsp+20h] [rbp-40h] BYREF
  IErrorInfo *pperrinfo; // [rsp+28h] [rbp-38h] BYREF
  LPCWSTR lpLibFileName[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-20h]
  unsigned __int64 v24; // [rsp+48h] [rbp-18h]

  if ( winrt_activation_handler )
  {
    *a1 = winrt_activation_handler(*a2, L"5");
  }
  else
  {
    ___load_runtime_function_P6AHPEAXAEBUguid_winrt__PEAPEAX__EP6AH012__E_impl_winrt__YAXPEBDAEAP6AHPEAXAEBUguid_1_PEAPEAX__EP6AH123__E_Z(
      a1,
      &`winrt::impl::get_runtime_activation_factory<winrt::Windows::Foundation::IActivationFactory>'::`2'::handler);
    v6 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *, __int64 *))`winrt::impl::get_runtime_activation_factory<winrt::Windows::Foundation::IActivationFactory>'::`2'::handler)(
           *a2,
           L"5",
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
      ((void (__fastcall *)(__int64 *))ProcAddress)(&v20);
      v6 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *, __int64 *))`winrt::impl::get_runtime_activation_factory<winrt::Windows::Foundation::IActivationFactory>'::`2'::handler)(
             *a2,
             L"5",
             a3);
    }
    if ( v6 )
    {
      pperrinfo = 0LL;
      GetErrorInfo_0(0, &pperrinfo);
      std::wstring::wstring(lpLibFileName, a2);
      while ( 1 )
      {
        v10 = lpLibFileName;
        if ( v24 >= 8 )
          v10 = (LPCWSTR *)lpLibFileName[0];
        if ( !v23 )
          break;
        for ( i = (char *)v10 + 2 * v23 - 2; *(_WORD *)i != 46; i -= 2 )
        {
          if ( i == (char *)v10 )
            goto LABEL_38;
        }
        v12 = (i - (char *)v10) >> 1;
        if ( v12 == -1LL )
          break;
        if ( v12 > v23 )
        {
          std::wstring::append(lpLibFileName, v12 - v23);
        }
        else
        {
          v13 = lpLibFileName;
          if ( v24 >= 8 )
            v13 = (LPCWSTR *)lpLibFileName[0];
          v23 = v12;
          *((_WORD *)v13 + v12) = 0;
        }
        std::wstring::append(lpLibFileName);
        v14 = (const WCHAR *)lpLibFileName;
        if ( v24 >= 8 )
          v14 = lpLibFileName[0];
        v15 = LoadLibraryW_0(v14);
        v16 = v23 - 4;
        if ( v23 < 4 )
        {
          std::wstring::append(lpLibFileName, -4LL);
        }
        else
        {
          v17 = lpLibFileName;
          if ( v24 >= 8 )
            v17 = (LPCWSTR *)lpLibFileName[0];
          v23 -= 4LL;
          *((_WORD *)v17 + v16) = 0;
        }
        if ( v15 )
        {
          v18 = WINRT_IMPL_GetProcAddress(v15, "DllGetActivationFactory");
          if ( v18 )
          {
            v20 = 0LL;
            if ( !((unsigned int (__fastcall *)(_QWORD, __int64 *))v18)(*a2, &v20) )
            {
              v19 = v20;
              v20 = 0LL;
              *a3 = v19;
              *a1 = 0;
              goto LABEL_39;
            }
            if ( v20 )
              winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v20);
          }
          WINRT_IMPL_FreeLibrary(v15);
        }
      }
LABEL_38:
      SetErrorInfo_0(0, pperrinfo);
      *a1 = v6;
LABEL_39:
      std::wstring::_Tidy_deallocate(lpLibFileName);
      if ( pperrinfo )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&pperrinfo);
    }
    else
    {
      *a1 = 0;
    }
  }
  return a1;
}
