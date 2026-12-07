/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 * Callers:
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG@Z
 *     ??$GetFullPathNameW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGPEAPEBG@Z
 *     ??$QueryFullProcessImageNameW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEAXKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ?GetPersistedRegistryLocationAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?GetWindowImageName@Win32ApplicationViewHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHWND__@@@Z
 *     _lambda_53a10622b8c115a42f3ae5bcca2992b2_::operator()
 * Callees:
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        LPVOID *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  const char *v6; // r9
  unsigned __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // rax
  _WORD *v10; // rdi
  __int64 v11; // rdi
  char *v12; // rax
  char *v13; // rbx
  size_t v14; // rdi
  __int64 v15; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned __int64 v20; // rdi
  int v21; // eax
  int v22; // esi
  unsigned __int64 v23; // [rsp+30h] [rbp-268h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-260h] BYREF
  _WORD *v25; // [rsp+40h] [rbp-258h] BYREF
  unsigned __int64 *v26; // [rsp+48h] [rbp-250h] BYREF
  __int64 v27; // [rsp+50h] [rbp-248h] BYREF
  _WORD Src[256]; // [rsp+60h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  pv = 0LL;
  Src[0] = 0;
  v23 = 0LL;
  v26 = &v23;
  v27 = 256LL;
  v25 = Src;
  v4 = *(_QWORD *)(a2 + 112);
  if ( !v4 )
  {
    __fastfail(7u);
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _WORD **, __int64 *, unsigned __int64 **))(*(_QWORD *)v4 + 32LL))(
         v4,
         &v25,
         &v27,
         &v26);
  if ( v5 < 0 )
  {
LABEL_36:
    wistd::function<bool (long)>::~function<bool (long)>(a2);
    return (unsigned int)v5;
  }
  v7 = v23;
  if ( v23 > 0x100 )
  {
    while ( 1 )
    {
      v20 = v7;
      v21 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
              &pv,
              0LL,
              v7 - 1,
              v6);
      v5 = v21;
      if ( v21 < 0 )
      {
        break;
      }
      v13 = (char *)pv;
      v22 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, pv, v20, &v23);
      if ( v22 < 0 )
      {
        if ( v13 )
        {
          CoTaskMemFree(v13);
        }
        wistd::function<bool (long)>::~function<bool (long)>(a2);
        return (unsigned int)v22;
      }
      v7 = v23;
      if ( v23 <= v20 )
      {
        goto LABEL_15;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      187LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)(unsigned int)v21);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    goto LABEL_36;
  }
  v8 = v23 - 1;
  v9 = 0x7FFFFFFFLL;
  v10 = Src;
  if ( v23 - 1 >= 0x7FFFFFFF || (v9 = v23 - 1, v23 != 1) )
  {
    do
    {
      if ( !*v10 )
      {
        break;
      }
      ++v10;
      --v9;
    }
    while ( v9 );
  }
  v11 = v10 - Src;
  if ( !v23 )
  {
    v8 = v11;
  }
  v12 = (char *)CoTaskMemAlloc(2 * v8 + 2);
  v13 = v12;
  if ( v12 )
  {
    v14 = 2 * v11;
    if ( v14 )
    {
      if ( 2 * v8 + 2 < v14 )
      {
        memset_0(v12, 0, 2 * v8 + 2);
        *(_DWORD *)_o__errno(v18, v17, v19) = 34;
        invalid_parameter_noinfo();
      }
      else
      {
        memcpy_0(v12, Src, v14);
      }
    }
    *(_WORD *)&v13[v14] = 0;
    *(_WORD *)&v13[2 * v8] = 0;
LABEL_15:
    if ( a1 == (LPVOID *)&v25 )
    {
      if ( v13 )
      {
        CoTaskMemFree(v13);
      }
    }
    else
    {
      if ( *a1 )
      {
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a1);
      }
      *a1 = v13;
    }
    v15 = *(_QWORD *)(a2 + 112);
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      176LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)0x8007000ELL);
    wistd::function<bool (long)>::~function<bool (long)>(a2);
    return 2147942414LL;
  }
}
