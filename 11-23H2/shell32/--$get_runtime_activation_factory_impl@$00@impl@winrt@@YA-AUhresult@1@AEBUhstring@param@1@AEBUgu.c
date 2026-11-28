/*
 * XREFs of ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1800BEFB4
 * Callers:
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x1800BF82C (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 *     ??$get_runtime_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802716B0 (--$get_runtime_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA-.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z @ 0x180056594 (--$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@-$basic_string@GU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180056670 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$load_runtime_function@P6AHPEAXAEBUguid@winrt@@PEAPEAX@_EP6AH012@_E@impl@winrt@@YAXPEBGPEBDAEAP6AHPEAXAEBUguid@1@PEAPEAX@_EP6AH234@_E@Z @ 0x1800BF10C (--$load_runtime_function@P6AHPEAXAEBUguid@winrt@@PEAPEAX@_EP6AH012@_E@impl@winrt@@YAXPEBGPEBDAEA.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WINRT_IMPL_GetProcAddress @ 0x1800F08F0 (WINRT_IMPL_GetProcAddress.c)
 *     LoadLibraryW_0 @ 0x1800F08FC (LoadLibraryW_0.c)
 *     WINRT_IMPL_FreeLibrary @ 0x1800F0908 (WINRT_IMPL_FreeLibrary.c)
 *     SetErrorInfo_0 @ 0x1800F1F09 (SetErrorInfo_0.c)
 *     GetErrorInfo_0 @ 0x1800F1F27 (GetErrorInfo_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1801A0D24 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z @ 0x180270148 (--$-0Uhstring@winrt@@$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBU.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x180271218 (--$_Traits_rfind_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 */

_DWORD *__fastcall winrt::impl::get_runtime_activation_factory_impl<1>(_DWORD *a1, _QWORD *a2, __int64 a3, __int64 *a4)
{
  int v8; // esi
  HMODULE LibraryW_0; // rax
  FARPROC ProcAddress; // rax
  __int64 v12; // r8
  LPCWSTR *v13; // rcx
  LPCWSTR v14; // rbx
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // r11
  LPCWSTR *v19; // rcx
  unsigned __int64 v20; // rdx
  LPCWSTR *v21; // r8
  _WORD *v22; // rdi
  __int64 i; // rcx
  const WCHAR *v24; // rcx
  HMODULE v25; // rbx
  unsigned __int64 v26; // rcx
  LPCWSTR *v27; // rax
  LPCWSTR *v28; // r9
  _WORD *v29; // rdi
  unsigned __int64 j; // rcx
  FARPROC v31; // rax
  __int64 v32; // rax
  __int64 v33; // [rsp+30h] [rbp-48h] BYREF
  IErrorInfo *pperrinfo; // [rsp+38h] [rbp-40h] BYREF
  LPCWSTR lpLibFileName[2]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v36; // [rsp+50h] [rbp-28h]
  unsigned __int64 v37; // [rsp+58h] [rbp-20h]

  if ( winrt_activation_handler )
  {
    *a1 = winrt_activation_handler(*a2, a3, a4);
  }
  else
  {
    ___load_runtime_function_P6AHPEAXAEBUguid_winrt__PEAPEAX__EP6AH012__E_impl_winrt__YAXPEBGPEBDAEAP6AHPEAXAEBUguid_1_PEAPEAX__EP6AH234__E_Z(
      a1,
      a2,
      &`winrt::impl::get_runtime_activation_factory_impl<1>'::`2'::handler);
    v8 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64 *))`winrt::impl::get_runtime_activation_factory_impl<1>'::`2'::handler)(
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
      ((void (__fastcall *)(__int64 *))ProcAddress)(&v33);
      v8 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64 *))`winrt::impl::get_runtime_activation_factory_impl<1>'::`2'::handler)(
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
        v13 = lpLibFileName;
        v14 = lpLibFileName[0];
        if ( v37 >= 8 )
          v13 = (LPCWSTR *)lpLibFileName[0];
        v15 = std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v13, v36, v12, 46LL);
        if ( v15 == -1LL )
          break;
        if ( v15 > v17 )
        {
          v20 = v15 - v17;
          if ( v15 - v17 > v18 - v17 )
          {
            LOBYTE(v16) = 0;
            std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
              (__int64 *)lpLibFileName,
              v20,
              v16,
              v15 - v17);
          }
          else
          {
            v36 = v15;
            v21 = lpLibFileName;
            if ( v18 >= 8 )
              v21 = (LPCWSTR *)v14;
            v22 = (_WORD *)v21 + v17;
            if ( v20 )
            {
              for ( i = v15 - v17; i; --i )
                *v22++ = 0;
            }
            *((_WORD *)v21 + v15) = 0;
          }
        }
        else
        {
          v19 = lpLibFileName;
          if ( v18 >= 8 )
            v19 = (LPCWSTR *)v14;
          v36 = v15;
          *((_WORD *)v19 + v15) = 0;
        }
        std::wstring::append(lpLibFileName);
        v24 = (const WCHAR *)lpLibFileName;
        if ( v37 >= 8 )
          v24 = lpLibFileName[0];
        v25 = LoadLibraryW_0(v24);
        v12 = v36;
        v26 = v36 - 4;
        if ( v36 < 4 )
        {
          if ( v37 - v36 < 0xFFFFFFFFFFFFFFFCuLL )
          {
            LOBYTE(v12) = 0;
            std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
              (__int64 *)lpLibFileName,
              0xFFFFFFFFFFFFFFFCuLL,
              v12,
              -4LL);
          }
          else
          {
            v36 -= 4LL;
            v28 = lpLibFileName;
            if ( v37 >= 8 )
              v28 = (LPCWSTR *)lpLibFileName[0];
            v29 = (_WORD *)v28 + v12;
            for ( j = v26 - v12; j; --j )
              *v29++ = 0;
            *((_WORD *)v28 + v12 - 4) = 0;
          }
        }
        else
        {
          v27 = lpLibFileName;
          if ( v37 >= 8 )
            v27 = (LPCWSTR *)lpLibFileName[0];
          v36 -= 4LL;
          *((_WORD *)v27 + v26) = 0;
        }
        if ( v25 )
        {
          v31 = WINRT_IMPL_GetProcAddress(v25, "DllGetActivationFactory");
          if ( v31 )
          {
            v33 = 0LL;
            if ( !((unsigned int (__fastcall *)(_QWORD, __int64 *))v31)(*a2, &v33) )
            {
              v32 = v33;
              v33 = 0LL;
              *a4 = v32;
              *a1 = 0;
              goto LABEL_50;
            }
            if ( v33 )
              winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v33);
          }
          WINRT_IMPL_FreeLibrary(v25);
        }
      }
      SetErrorInfo_0(0, pperrinfo);
      *a1 = v8;
LABEL_50:
      std::wstring::_Tidy_deallocate(lpLibFileName);
      if ( pperrinfo )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&pperrinfo);
    }
    else
    {
      *a1 = 0;
    }
  }
  return a1;
}
