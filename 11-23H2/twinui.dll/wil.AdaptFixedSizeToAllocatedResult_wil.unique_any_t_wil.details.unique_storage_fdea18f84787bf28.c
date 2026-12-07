/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 * Callers:
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetPersistedRegistryLocationAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ
 *     ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        void **a1,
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
  rsize_t v14; // rdi
  void *v15; // rsi
  __int64 v16; // rcx
  unsigned __int64 v18; // rdi
  int v19; // eax
  int v20; // esi
  DWORD LastError; // edi
  unsigned __int64 v22; // [rsp+30h] [rbp-268h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-260h] BYREF
  _WORD *v24; // [rsp+40h] [rbp-258h] BYREF
  unsigned __int64 *v25; // [rsp+48h] [rbp-250h] BYREF
  __int64 v26; // [rsp+50h] [rbp-248h] BYREF
  _WORD Source[256]; // [rsp+60h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  pv = 0LL;
  Source[0] = 0;
  v22 = 0LL;
  v25 = &v22;
  v26 = 256LL;
  v24 = Source;
  v4 = *(_QWORD *)(a2 + 112);
  if ( !v4 )
  {
    __fastfail(7u);
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _WORD **, __int64 *, unsigned __int64 **))(*(_QWORD *)v4 + 32LL))(
         v4,
         &v24,
         &v26,
         &v25);
  if ( v5 < 0 )
  {
LABEL_32:
    wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a2);
    return (unsigned int)v5;
  }
  v7 = v22;
  if ( v22 > 0x100 )
  {
    while ( 1 )
    {
      v18 = v7;
      v19 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
              &pv,
              0LL,
              v7 - 1,
              v6);
      v5 = v19;
      if ( v19 < 0 )
      {
        break;
      }
      v13 = (char *)pv;
      v20 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, pv, v18, &v22);
      if ( v20 < 0 )
      {
        if ( v13 )
        {
          CoTaskMemFree(v13);
        }
        wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a2);
        return (unsigned int)v20;
      }
      v7 = v22;
      if ( v22 <= v18 )
      {
        goto LABEL_12;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      187LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)(unsigned int)v19);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    goto LABEL_32;
  }
  v8 = v22 - 1;
  v9 = 0x7FFFFFFFLL;
  v10 = Source;
  if ( v22 - 1 >= 0x7FFFFFFF || (v9 = v22 - 1, v22 != 1) )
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
  v11 = v10 - Source;
  if ( !v22 )
  {
    v8 = v11;
  }
  v12 = (char *)CoTaskMemAlloc(2 * v8 + 2);
  v13 = v12;
  if ( v12 )
  {
    v14 = 2 * v11;
    memcpy_s(v12, 2 * v8 + 2, Source, v14);
    *(_WORD *)&v13[v14] = 0;
    *(_WORD *)&v13[2 * v8] = 0;
LABEL_12:
    if ( a1 == (void **)&v24 )
    {
      if ( v13 )
      {
        CoTaskMemFree(v13);
      }
    }
    else
    {
      v15 = *a1;
      if ( *a1 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v15);
        SetLastError(LastError);
      }
      *a1 = v13;
    }
    v16 = *(_QWORD *)(a2 + 112);
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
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
    wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a2);
    return 2147942414LL;
  }
}
