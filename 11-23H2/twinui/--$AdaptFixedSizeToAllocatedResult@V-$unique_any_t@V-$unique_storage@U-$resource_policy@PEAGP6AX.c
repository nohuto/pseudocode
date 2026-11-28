/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18003CC70
 * Callers:
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x18003CACC (-Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ.c)
 *     ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ @ 0x18003CB90 (-Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ.c)
 *     ?GetPersistedRegistryLocationAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1803355A4 (-GetPersistedRegistryLocationAlloc@@YAJPEBG0AEAV-$unique_any_t@V-$unique_storage@U-$resource_pol.c)
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x18040F3E8 (-GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x180146230 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x18033197C (--R-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x180343058 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 */

__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        void **a1,
        __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // rbp
  __int64 v8; // rax
  _WORD *v9; // rdi
  __int64 v10; // rdi
  char *v11; // rax
  char *v12; // rbx
  rsize_t v13; // rdi
  void *v14; // rsi
  __int64 v15; // rcx
  unsigned __int64 v17; // rdi
  int v18; // eax
  int v19; // esi
  DWORD LastError; // edi
  int v21; // [rsp+20h] [rbp-278h]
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
    __fastfail(7u);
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
  v6 = v22;
  if ( v22 > 0x100 )
  {
    while ( 1 )
    {
      v17 = v6;
      v18 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
              &pv,
              0LL,
              v6 - 1);
      v5 = v18;
      if ( v18 < 0 )
        break;
      v12 = (char *)pv;
      v19 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, pv, v17, &v22);
      if ( v19 < 0 )
      {
        if ( v12 )
          CoTaskMemFree(v12);
        wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a2);
        return (unsigned int)v19;
      }
      v6 = v22;
      if ( v22 <= v17 )
        goto LABEL_12;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)(unsigned int)v18,
      v21);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_32;
  }
  v7 = v22 - 1;
  v8 = 0x7FFFFFFFLL;
  v9 = Source;
  if ( v22 - 1 >= 0x7FFFFFFF || (v8 = v22 - 1, v22 != 1) )
  {
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 );
  }
  v10 = v9 - Source;
  if ( !v22 )
    v7 = v10;
  v11 = (char *)CoTaskMemAlloc(2 * v7 + 2);
  v12 = v11;
  if ( v11 )
  {
    v13 = 2 * v10;
    memcpy_s(v11, 2 * v7 + 2, Source, v13);
    *(_WORD *)&v12[v13] = 0;
    *(_WORD *)&v12[2 * v7] = 0;
LABEL_12:
    if ( a1 == (void **)&v24 )
    {
      if ( v12 )
        CoTaskMemFree(v12);
    }
    else
    {
      v14 = *a1;
      if ( *a1 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v14);
        SetLastError(LastError);
      }
      *a1 = v12;
    }
    v15 = *(_QWORD *)(a2 + 112);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB0,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)0x8007000ELL,
      v21);
    wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a2);
    return 2147942414LL;
  }
}
